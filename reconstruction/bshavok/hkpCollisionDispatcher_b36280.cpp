// Source exposure: mixed (the pinned image listing and its run-time type information; declarations and sibling sources through hkpCollisionDispatcher_b36280.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb36280 hkpCollisionDispatcher::Initialize_b36280
// CI hash: 0xb36280 ?Initialize_b36280@hkpCollisionDispatcher@@QEAAXXZ
// Adapted bodies: none
#include "hkpCollisionDispatcher_b36280.h"

// The priority that every pair of the debug tables starts with.
constexpr std::uint8_t kDefaultPriority = 100;

// Empties the agent tables and puts the agent that does nothing in the first place of each.
void hkpCollisionDispatcher::Initialize_b36280()
{
    numAgent2Types = 1;
    numAgent3Types = 1;
    for (std::int32_t i = 0; i < 32; i++) {
        for (std::int32_t j = 0; j < 32; j++) {
            if (debugAgent2Table) {
                debugAgent2Table[i * 32 + j].priority = kDefaultPriority;
                debugAgent2TablePred[i * 32 + j].priority = kDefaultPriority;
                debugAgent3Table[i * 32 + j].priority = kDefaultPriority;
                debugAgent3TablePred[i * 32 + j].priority = kDefaultPriority;
            }
            agent2Types[i][j] = 0;
            agent3Types[i][j] = 0;
            agent2TypesPred[i][j] = 0;
            agent3TypesPred[i][j] = 0;
        }
    }

    agent2Func[0].createFunc = CreateNullAgentb3cbd0;
    agent2Func[0].getPenetrationsFunc = GetPenetrationsb3cbb0;
    agent2Func[0].getClosestPointFunc = GetClosestPointsb3cba0;
    agent2Func[0].linearCastFunc = LinearCastb3cbc0;
    agent2Func[0].isFlipped = false;
    agent2Func[0].isPredictive = true;

    agent3Func[0].createFunc = CreateNullb36440;
    agent3Func[0].destroyFunc = DestroyNullb36450;
    agent3Func[0].processFunc = ProcessNullb36460;
    agent3Func[0].cleanupFunc = nullptr;
    agent3Func[0].removePointFunc = nullptr;
    agent3Func[0].commitPotentialFunc = nullptr;
    agent3Func[0].createZombieFunc = nullptr;
    agent3Func[0].updateFilterFunc = nullptr;
    agent3Func[0].calcStatisticsFunc = nullptr;
    agent3Func[0].sepNormalFunc = nullptr;
    agent3Func[0].invalidateTimFunc = nullptr;
    agent3Func[0].warpTimeFunc = nullptr;
    agent3Func[0].symmetric = 0;

    Functionb3ca60();
    collisionAgentRegistered = false;

    // guess: the call above registers agents and may change the priorities, so the two tables of the second kind start over.
    if (debugAgent3Table) {
        for (std::int32_t i = 0; i < 32; i++) {
            for (std::int32_t j = 0; j < 32; j++) {
                debugAgent3Table[i * 32 + j].priority = kDefaultPriority;
                debugAgent3TablePred[i * 32 + j].priority = kDefaultPriority;
            }
        }
    }
}
