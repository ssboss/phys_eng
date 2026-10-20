#include "dynamics.h"
namespace Physics{
    void accumulateForces(Physics::Particle* obj, std::vector<Vector3D> forces, bool constAccel){
        if (constAccel)
                return;

        Vector3D net_force {0.0f,0.0f,0.0f};
        Vector3D orig_force {obj->getForce()};

        for(unsigned int i {0}; i < (int)forces.size(); ++i){
            net_force += forces[i];
        }
        obj->modForce(net_force + orig_force);
    }
}