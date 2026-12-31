// Source exposure: mixed (the pinned image listing and its run-time type information; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd4f20 BShkbAnimationGraph::EnableRagdollConstraints
// CI hash: 0xbd4f20 ?EnableRagdollConstraints@BShkbAnimationGraph@@UEAAXXZ
// Adapted bodies: none.
#include "BShkbAnimationGraph_bd4f20.h"

// Adds the ragdoll constraints to the world and switches them on or off by how their bodies move.
void BShkbAnimationGraph::EnableRagdollConstraints()
{
    hkaRagdollInstance* ragdoll = ragdollDriver ? ragdollDriver->getRagdoll() : nullptr;
    if (ragdoll) {
        if (GetWorld(ragdoll->rigidBodies._data[0])) {
            WriteLock lock(GetWorld(ragdoll->rigidBodies._data[0]));
            for (std::int32_t i = 0; i < ragdoll->constraints._size; i++) {
                hkpConstraintInstance* constraint = ragdoll->constraints._data[i];
                if (!constraint->owner) {
                    ragdoll->getWorld()->AddConstraint(constraint);
                }
                if (constraint->bodies[0]->IsFixedOrKeyframed() && constraint->bodies[1]->IsFixedOrKeyframed()) {
                    if (constraint->isEnabled()) {
                        constraint->setEnabled(false);
                    }
                } else {
                    const std::int32_t bone = ragdoll->getBoneIndexOfRigidBody(constraint->bodies[0]);
                    if (!constraint->isEnabled() && bone != -1 && ragdoll->skeleton->bones[bone].lockTranslation) {
                        constraint->setEnabled(true);
                    }
                }
            }
        }
    }
}
