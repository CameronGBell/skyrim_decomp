// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1091970 bhkConstraint_1091970::SetEntityA
// CI hash: 0x1091970 ?SetEntityA@bhkConstraint_1091970@@UEAAXPEAVhkpEntity@@@Z
// 0x1091a10 bhkConstraint_1091970::SetEntityB
// CI hash: 0x1091a10 ?SetEntityB@bhkConstraint_1091970@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none.
#include "bhkConstraint_1091970.h"

#include "bscore/AutoMemContext.h"

// Replaces the first body; the constraint holds one reference to it. Without a Havok constraint nothing happens.
// The thread is in the memory context of constraints while the references change.
void bhkConstraint_1091970::SetEntityA(hkpEntity* a_entity)
{
    hkpConstraintInstance* instance = constraint;
    if (instance) {
        AutoMemContext context(kConstraintMemoryContext);
        if (a_entity) {
            a_entity->AddReference();
        }
        if (instance->entities[0]) {
            instance->entities[0]->RemoveReference();
        }
        instance->entities[0] = a_entity;
    }
}

// Replaces the second body in the same way.
void bhkConstraint_1091970::SetEntityB(hkpEntity* a_entity)
{
    hkpConstraintInstance* instance = constraint;
    if (instance) {
        AutoMemContext context(kConstraintMemoryContext);
        if (a_entity) {
            a_entity->AddReference();
        }
        if (instance->entities[1]) {
            instance->entities[1]->RemoveReference();
        }
        instance->entities[1] = a_entity;
    }
}
