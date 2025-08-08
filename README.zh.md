# 在MoveIt2中集成新规划器

## 关键词
MoveIt2、规划器、集成

## 描述
本项目演示了两种在MoveIt2中集成新规划器的方法：  
1. `Integrating a OMPL Planner into MoveIt2`文件夹：  
介绍如何将OMPL库中geometric类的规划器添加到MoveIt2并进行配置。  
适用于那些已经在OMPL中实现，但尚未集成到MoveIt2中的规划器。
2. `Custom Planner Plugin for MoveIt 2 with LERP Example and Template`文件夹：  
以lerp规划器为例，该规划器最初在MoveIt2官方网站中作为简单示例出现。本项目将其迁移到 ROS2（Humble）并实现为MoveIt2规划器插件。  
适用于不属于OMPL的自定义算法。

这两种方法为扩展MoveIt2的运动规划功能提供了坚实基础——无论是使用OMPL现有算法，还是自主开发算法。

## 使用
### 环境要求
- Ubuntu 22.04
- ROS2 Humble
### 添加OMPL规划器
详细步骤请参考文件夹`Integrating a OMPL Planner into MoveIt2`。
### 自定义规划器插件（lerp示例）
使用lerp规划器：
1. 将本仓库克隆到 ROS 2 工作空间：
```bash
cd ~/ros2_ws/src
git clone https://github.com/cairui-hub/newplanner_MoveIt2.git
```
2. 编译并加载工作空间：
```bash
cd ~/ros2_ws
colcon build --packages-select moveit_planners_lerp
source install/setup.bash
```
3. 将`lerp_planning.yaml`文件复制到你的MoveIt2配置包中。
lerp规划器是一个最简示例，用于演示如何在MoveIt2中集成自定义规划器。同样的结构可用于实现更复杂的规划器。

## 支持
如有问题，请联系：

电子邮箱: xilianglanling@gmail.com

## 贡献
本项目已完成，但欢迎贡献代码。

## 作者与致谢
高才瑞 – 亚琛工业大学硕士论文的一部分项目工作。

特别感谢：
- [MoveIt2官方网站](https://moveit.picknik.ai/humble/doc/examples/creating_moveit_plugins/plugin_tutorial.html)与CSDN社区论坛，提供了核心参考资料。

## 许可协议
本项目基于BSD-3-Clause许可协议，允许在特定条件下自由使用、修改和再分发。

## 项目状态
🔒 已完成–于2025年硕士论文期间完成，现不再维护。

📘 源代码仍可用于参考和研究。