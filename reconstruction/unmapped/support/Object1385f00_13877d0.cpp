// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the two lock functions).
// Code origin: original reconstruction from the pinned image listing; the update of a child follows SequentialComposite130a960::UpdateChild in unmapped/support/SequentialComposite130a960.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13877d0 Object1385f00::Slot03
// CI hash: 0x13877d0 ?Slot03@Object1385f00@@UEAAXXZ
// Adapted bodies: UpdateChild, from SequentialComposite130a960::UpdateChild in unmapped/support/SequentialComposite130a960.h (CC0-1.0); Function12fc3a0 of the header, from unmapped/support/FreeFunction_12fc3a0.cpp (CC0-1.0)
// UpdateChild, a_child, child, target, now: GUESS(low)
#include "Object1385f00_13877d0.h"

#include <intrin.h>

#include "TransferTimes_140bef0.h"

namespace
{
// Starts a child that has not been started, and updates it unless it is done. Returns whether it is done then.
inline bool UpdateChild(PrimaryBase130a390* a_child)
{
    if (!a_child->Slot06()) {
        if (!a_child->flag10) {
            a_child->Slot02();
            // The cast is needed because the intrinsic takes a char; volatile: the parameter of the intrinsic is.
            _InterlockedExchange8(reinterpret_cast<volatile char*>(&a_child->flag10), 1);
        }
        a_child->Slot03();
    }
    return a_child->Slot06();
}
}  // namespace

// Takes in new children under the lock, updates each child, drops the ones that are done, then gives the time to the state and
// the flag while the target lives. Without a target the object stops.
void Object1385f00::Slot03()
{
    {
        ExclusiveGuard1421720 guard(&lock);
        CompositeBase130a390::Slot03();
    }
    for (auto* child = children.empty() ? InlineChildren(this) : children.data(); child != Function12fc3a0(this); ++child) {
        // NOTE: original quirk: the answer is not used here.
        UpdateChild(child->Get());
    }
    Slot07();
    if (!flag11) {
        const std::shared_ptr<Target_1387dd0> target = unk1A0.LockWeak_1387dd0();
        if (!target) {
            // The cast is needed because the intrinsic takes a char; volatile: the parameter of the intrinsic is.
            if (!_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1)) {
                Slot04();
            }
        } else {
            const std::int64_t now = SteadyNanoseconds();
            Function1388310(&state, target, now);
            Function13880c0(&unk228, target, now);
        }
    }
}
