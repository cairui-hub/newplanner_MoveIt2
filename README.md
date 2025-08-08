# Integration of a New Planner into MoveIt2
English | [中文](README.zh.md) | [Deutsch](README.de.md)

## Keywords
MoveIt2, Planner, Integration

## Description
This project demonstrates two methods for integrating new planners into MoveIt2:

1. Folder `Integrating a OMPL Planner into MoveIt2`:  
Shows how to add and configure a planner from OMPL’s geometric class in MoveIt2.  
This method is suitable for planners already implemented in OMPL but not enabled in MoveIt2 by default.
2. Folder `Custom Planner Plugin for MoveIt 2 with LERP Example and Template`:  
Uses the simple lerp planner as an example, originally introduced on the MoveIt2 website.
The planner was migrated to ROS2 (Humble) in this project and implemented as a MoveIt2 planner plugin.  
This method is suitable for custom algorithms that are not part of OMPL.

Both approaches provide a solid foundation for extending MoveIt2 with new motion planning methods — either by reusing existing OMPL components or by developing your own.

## Usage
### Requirements
- Ubuntu 22.04
- ROS2 Humble
### Adding an OMPL Planner
A detailed guide can be found in the folder
`Integrating a OMPL Planner into MoveIt2`.
### Custom Planner as a Plugin (lerp example)
To use the lerp planner:
1. Clone this repository into your ROS 2 workspace:
```bash
cd ~/ros2_ws/src
git clone https://github.com/cairui-hub/newplanner_MoveIt2.git
```
2. Build the package and source the workspace:
```bash
cd ~/ros2_ws
colcon build --packages-select moveit_planners_lerp
source install/setup.bash
```
3. Copy the file `lerp_planning.yaml` into your MoveIt2 configuration package.

The `lerp` planner serves as a minimal example for integrating your own planner into MoveIt2. The same structure can be adapted for more complex planners.

## Support
For questions or issues, please contact:

E-Mail: xilianglanling@gmail.com

## Contributors
The project is completed, but contributions are welcome.

## Authors and Acknowledgments
Cairui Gao – Project work conducted as part of a Master’s thesis at RWTH Aachen.

Special thanks to:
- The official [MoveIt2 website](https://moveit.picknik.ai/humble/doc/examples/creating_moveit_plugins/plugin_tutorial.html) and the CSDN community forum, which served as key reference sources.

## License
This project is licensed under the BSD-3-Clause License, allowing free use, modification, and redistribution under certain conditions.

## Project Status
🔒 Completed – Conducted in 2025 as part of a Master’s thesis, no longer actively maintained.

📘 Source code remains available for reference and research purposes.