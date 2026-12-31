// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3ca60 Objb3ca60::Functionb3ca60
// Adapted bodies: none
// CI hash: 0xb3ca60 ?Functionb3ca60@Objb3ca60@@QEAAXXZ
#include "Objb3ca60.h"

// Register the predictive collision callbacks.
void Objb3ca60::Functionb3ca60()
{
    Callbacks agent;
    agent.symmetric = false;
    agent.reusePrevious = false;
    agent.functions[12] = nullptr;
    agent.functions[13] = nullptr;
    agent.functions[4] = Dispatchb3cb40;
    agent.functions[5] = Dispatchb3cb60;
    agent.functions[3] = Dispatchb3cb20;
    agent.functions[0] = Dispatchb3c8d0;
    agent.functions[11] = Dispatchb3c970;
    agent.functions[1] = Dispatchb3c9b0;
    agent.functions[6] = Dispatchb3c9d0;
    agent.functions[7] = Dispatchb3ca00;
    agent.functions[8] = Dispatchb3ca20;
    agent.functions[9] = Dispatchb3ca40;
    agent.functions[10] = nullptr;
    agent.functions[2] = nullptr;
    agent.supportsPredictive = true;
    Register(agent, -1, -1);
}
