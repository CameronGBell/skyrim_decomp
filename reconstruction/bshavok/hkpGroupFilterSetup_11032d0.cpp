// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11032d0 hkpGroupFilterSetup::DisableConnected
// CI hash: 0x11032d0 ?DisableConnected@hkpGroupFilterSetup@@SAXPEAPEAVhkpConstraintInstance@@HH@Z
// Adapted bodies: none.
#include "hkpGroupFilterSetup_11032d0.h"

// Gives the bodies of every constraint numbers in the collision filter so that connected bodies do not collide.
void hkpGroupFilterSetup::DisableConnected(hkpConstraintInstance** a_constraints, std::int32_t a_numConstraints, std::int32_t a_systemGroup)
{
    // NOTE: original quirk, zero means that a body has no number yet, but it is also the first number given out.
    std::int32_t nextId = 0;
    for (std::int32_t i = 0; i < a_numConstraints; i++) {
        hkpCollidingEntity* a = a_constraints[i]->entityA;
        hkpCollidingEntity* b = a_constraints[i]->entityB;
        if (a && a->shape && b && b->shape) {
            const std::uint32_t infoA = a->collisionFilterInfo;
            const std::uint32_t infoB = b->collisionFilterInfo;
            std::int32_t subA = SubSystemOf(infoA);
            std::int32_t subB = SubSystemOf(infoB);
            std::int32_t dontA = DontCollideOf(infoA);
            std::int32_t dontB = DontCollideOf(infoB);
            const std::int32_t layerA = LayerOf(infoA);
            const std::int32_t layerB = LayerOf(infoB);
            if (subA == 0) {
                subA = nextId++;
            }
            if (subB == 0) {
                subB = nextId++;
            }
            if (dontA == 0) {
                dontA = subB;
            } else {
                dontB = subA;
            }
            a->collisionFilterInfo = MakeFilterInfo(layerA, a_systemGroup, subA, dontA);
            b->collisionFilterInfo = MakeFilterInfo(layerB, a_systemGroup, subB, dontB);
        }
    }
}
