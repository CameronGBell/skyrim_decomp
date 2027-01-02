// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the update of a child follows SequentialComposite130a960::UpdateChild in unmapped/support/SequentialComposite130a960.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13877d0 Object13877d0::Slot03
// CI hash: 0x13877d0 ?Slot03@Object13877d0@@UEAAXXZ
// Adapted bodies: UpdateChild, from SequentialComposite130a960::UpdateChild in unmapped/support/SequentialComposite130a960.h (CC0-1.0)
// UpdateChild, a_child, child, target, now: GUESS(low)
#include "Object1385f00_13877d0.h"

#include "TransferTimes_140bef0.h"

namespace
{
// Starts a child that has not been started, and updates it unless it is done.
void UpdateChild(Job130a960* a_child)
{
    if (!a_child->Slot06()) {
        if (!a_child->started) {
            a_child->Slot02();
            a_child->started = true;
        }
        a_child->Slot03();
    }
    // NOTE: original quirk: asks again whether the child is done and ignores the answer.
    a_child->Slot06();
}
}  // namespace

// Takes in new children under the lock, updates each child, drops the ones that are done, then gives the time to the state and
// the flag while the target lives. Without a target the object stops.
void Object13877d0::Slot03()
{
    {
        ExclusiveGuard1421720 guard(&lock);
        CompositeBase13877d0::Slot03();
    }
    for (auto* child = BeginChildren(); child != EndChildren(); ++child) {
        UpdateChild(child->Get());
    }
    Slot07();
    if (!stopped) {
        const std::shared_ptr<Target_1387dd0> target = unk1A0.LockWeak_1387dd0();
        if (!target) {
            if (!stopped.exchange(true)) {
                Slot04();
            }
        } else {
            const std::int64_t now = SteadyNanoseconds();
            Function1388310(&state, target, now);
            Function13880c0(&unk228, target, now);
        }
    }
}
