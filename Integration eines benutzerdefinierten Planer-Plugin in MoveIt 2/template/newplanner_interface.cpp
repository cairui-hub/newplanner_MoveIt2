/* Software License Agreement */
/* Author：XX */

#include "newplanner_interface.h"
#include <moveit/planning_interface/planning_interface.h>
#include <moveit/robot_trajectory/robot_trajectory.h>
#include <moveit_msgs/msg/move_it_error_codes.hpp>
#include <rclcpp/rclcpp.hpp>
...

namespace newplanner_interface 
{

// Constructor: Initialize the planner
NEWPLANNERInterface::NEWPLANNERInterface(const rclcpp::Node::SharedPtr& node)
  : node_(node), name_("NEWPLANNERInterface"), my_parameter_(10) // Default parameter value
{
    // Retrieve parameter from ROS 2 parameter server (if exists)
    node_->get_parameter_or("my_parameter", my_parameter_, 10);
    RCLCPP_INFO(node_->get_logger(), "NEWPLANNERInterface initialized with my_parameter: %d", my_parameter_);
}

// Solve function: Computes a trajectory for the given motion planning request
bool NEWPLANNERInterface::solve(const planning_scene::PlanningSceneConstPtr& planning_scene,
                                const planning_interface::MotionPlanRequest& req,
                                planning_interface::MotionPlanResponse& res) 
{
    RCLCPP_INFO(node_->get_logger(), "NEWPLANNER solving request...");

    // Validate request
    if (req.start_state.joint_state.position.empty())
    {
        RCLCPP_ERROR(node_->get_logger(), "Start state is invalid!");
        res.error_code_.val = moveit_msgs::msg::MoveItErrorCodes::INVALID_MOTION_PLAN;
        return false;
    }

    // Create a trajectory object
    robot_trajectory::RobotTrajectoryPtr trajectory(
        new robot_trajectory::RobotTrajectory(planning_scene->getRobotModel(), req.group_name));

    // Add waypoints (replace with actual planning logic)
    trajectory->addSuffixWayPoint(planning_scene->getCurrentState(), 0.0);

    // Fill response
    res.trajectory_ = trajectory;
    res.planning_time_ = 0.1;  // Dummy time, replace with actual computation
    res.error_code_.val = moveit_msgs::msg::MoveItErrorCodes::SUCCESS;

    RCLCPP_INFO(node_->get_logger(), "NEWPLANNER planning completed successfully.");
    return true;
}

...
    
}  // namespace newplanner_interface