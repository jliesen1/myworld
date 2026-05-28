#include <gazebo/gazebo.hh>

namespace gazebo
{
  class WelcomeWorld : public WorldPlugin
  {
    public: WelcomeWorld() : WorldPlugin()
    {
      printf("Welcome to Joe's Gazebo robotics world!\n");
    }

    public: void Load(physics::WorldPtr _world, sdf::ElementPtr _sdf)
    {
    }
  };

  GZ_REGISTER_WORLD_PLUGIN(WelcomeWorld)
}
