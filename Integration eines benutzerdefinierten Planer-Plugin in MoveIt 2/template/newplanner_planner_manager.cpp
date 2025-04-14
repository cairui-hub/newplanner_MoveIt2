/* Software License Agreement */
/* Author：XX */

#include "newplanner_planning_context.h"
#include <pluginlib/class_list_macros.hpp>
...

namespace newplanner_interface 
{

NEWPLANNERPlannerManager::NEWPLANNERPlannerManager() : planning_interface::PlannerManager()
{
}

void NEWPLANNERManager::initialize(const moveit::core::RobotModelConstPtr& model, 
                                   const rclcpp::Node::SharedPtr& node,
                                   const std::string& parameter_namespace) 
{
    robot_model_ = model;
    node_ = node;
    RCLCPP_INFO(rclcpp::get_logger("newplanner"), "Initializing NewPlannerManager");
    ...
}

planning_interface::PlanningContextPtr getPlanningContext(const planning_scene::PlanningSceneConstPtr& planning_scene, 
                                                          const planning_interface::MotionPlanRequest& req, 
                                                          moveit_msgs::msg::MoveItErrorCodes& error_code) 
{
    auto context = std::make_shared<NEWPLANNERPlanningContext>("newplanner_planning_context", req.group_name, robot_model_);
    error_code.val = moveit_msgs::msg::MoveItErrorCodes::SUCCESS;
    return context;
}

// optional member function

bool NewPlannerManager::canServiceRequest(const moveit_msgs::msg::MotionPlanRequest& req) const
{
}

void NewPlannerManager::getPlanningAlgorithms(std::vector<std::string>& algs) const
{
}

void NewPlannerManager::setPlannerConfigurations(const planning_interface::PlannerConfigurationMap& pcs)
{
}

...

}  // namespace newplanner_interface

// register the NEWPLANNERPlannerManager class as a plugin
PLUGINLIB_EXPORT_CLASS(newplanner_interface::NEWPLANNERPlannerManager, planning_interface::PlannerManager)