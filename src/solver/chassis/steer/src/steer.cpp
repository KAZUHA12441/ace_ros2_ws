#include "steer/steer.hpp"

namespace solver
{
    namespace chassis
    {
        //这里特指4wis
        Steer::Steer(const rclcpp::NodeOptions &options):Node("steer_solver",options)
        {
            RCLCPP_INFO(this->get_logger(),"this is Steer");
            getParams();

            solve_value_pub = this->create_publisher<rm_interfaces::msg::ChassisSolve>("/solver/steer",10);
            cmd_sub = this->create_subscription<rm_interfaces::msg::MasterChassisCmd>("/master/chassis/set",10,std::bind(&Steer::solverCallback,this,std::placeholders::_1));
            
        }
        Steer::~Steer(){};
        void Steer::solverCallback(const rm_interfaces::msg::MasterChassisCmd::SharedPtr msg)
        {
               uint16_t ld;
            input.x_set = msg->x_set;
            input.y_set = msg->y_set;
            input.yaw_set = msg->yaw_set;
            
            

            
            





        }
        void Steer::getParams()
        {
             
        }

        
    }
}

