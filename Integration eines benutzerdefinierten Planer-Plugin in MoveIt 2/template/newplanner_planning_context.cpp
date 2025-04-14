/* Software License Agreement */
/* Author：XX */

#include "newplanner_interface.h"
#include "newplanner_planning_context.h"
...

namespace newplanner_interface 
{

NEWPLANNERPlanningContext::NEWPLANNERPlanningContext(const std::string& name, 
                                                     const std::string& group, 
                                                     const moveit::core::RobotModelConstPtr& model)
        : planning_interface::PlanningContext(name, group), robot_model_(model) 
{
}
    
bool NewPlannerPlanningContext::solve(planning_interface::MotionPlanResponse& res) 
{
        // Planning logic
        RCLCPP_INFO(rclcpp::get_logger("newplanner"), "Solving in NewPlannerPlanningContext");
        return true;
}

// optional member function
bool NEWPLANNERPlanningContext::terminate()
{
  return true;
}

void NEWPLANNERPlanningContext::clear() 
{
        // Clear planning context
        RCLCPP_INFO(rclcpp::get_logger("newplanner"), "Clearing planning context");
}

...

}  // namespace newplanner_interface