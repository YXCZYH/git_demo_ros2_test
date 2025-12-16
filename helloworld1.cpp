#include "rclcpp/rclcpp.hpp"

int main(int argc, char *argv[]) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("helloworld_node");
  RCLCPP_INFO(node->get_logger(), "Hello World!_c1"); // 新增日志输出
  rclcpp::spin(node);
  rclcpp::shutdown(); // 显式关闭 ROS 2 上下文（规范写法）
  return 0;
}
