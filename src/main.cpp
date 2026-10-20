#include "engine.h"
#include "world.h"


constexpr float dt = 1.0f / 120.0f;
constexpr int width {1400};
constexpr int height {900};
const Physics::Vector3D gravity {0.0f,-9.81,0.0f};
std::vector<Physics::Vector3D> forces {gravity};

int main(){
    World* sim {new World({5,5,5}, {-5,-5,-5}, dt)};
    RenderInfo* simInfo {sim};
    for(int i{0}; i < 2; ++i){
        Physics::Particle* test_obj {new Physics::Particle({(float)i,(float)i,0}, {(float)i,(float)i,0}, {0,0,0},5,2)}; // just some testing for now
        Physics::accumulateForces(test_obj, forces, false);
        sim->addObj(test_obj);
    }
    
    // Physics::Particle* test_obj1 {new Physics::Particle({0,0,0}, {1,0,0},5,2)};
    // Physics::Particle* test_obj2 {new Physics::Particle({0.5,0,0}, {0,1,0},5,2)};
    // sim->addObj(test_obj1);
    // sim->addObj(test_obj2);

    Engine* engine {new Engine(width, height)};
    engine->DrawWindow();
    engine->renderObjects(simInfo);
    return 0;
}