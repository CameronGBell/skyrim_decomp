// Source exposure: mixed (community declarations; the pinned image listing; upstream sibling resemblance noted after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x751870 PlayerCharacter::StartGrabObject
// Adapted bodies: none
#include "PlayerCharacter_751870.h"

// Runs Function157020 while holding the extra-data write lock.
inline void ExtraDataList::Function157020Locked(std::uint32_t a_type)
{
    BSWriteLockGuard guard(&lock);
    Function157020(a_type);
}

// Grabs the current target reference if it is unlocked, has a valid rigid body, and is within mass limit.
void PlayerCharacter::StartGrabObject()
{
    if (unkB04 == 0) {
        ObjectRefHandle handle;
        handle.handle = g_grabTargetHolder31e0b70->unk04;
        const RefPtr17ed00 ref(handle);
        if (ref) {
            if (ref->extraList.TestFlags172810(2)) {
                return;
            }
            NiAVObject* obj3D = ref->Get3D2();
            if (obj3D) {
                bhkCollisionObject* colObj = obj3D->Function405a50();
                if (colObj) {
                    bhkRigidBody* body = colObj->GetRigidBody();
                    if (body && body->Slot27()) {
                        const float mass = body->unk10 ? body->unk10->motion.GetMass() : 0.0f;
                        if (g_maxGrabMass20a9548 >= mass) {
                            Function752630(ref.get(), 1, g_grabStrength1b5bffc, false);
                            if (unk8D0 != 0) {
                                ref->AddChange(4);
                            }
                            ref->extraList.Function1719a0(ref.get(), this);
                            ref->extraList.Function157020Locked(0x78);
                        }
                    }
                }
            }
        }
    }
}
