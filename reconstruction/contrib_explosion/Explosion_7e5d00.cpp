// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the executable's run-time type information; community declarations, names only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::PushFront has the body of BSSimpleList::AddHead of the merged bscore/BSSimpleList.h (without its node-maker callback), which that header adapted from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (author-permission). Otherwise none known. The origin check reports BSSimpleList::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// 0x7e5d00 Explosion::Function7e5d00
#include "Explosion_7e5d00.h"

// Finds the explosion's entry for the reference, or puts a new one in front of the list, and sets
// the flags the caller asks for on it.
ExplosionTarget7e5d00* Explosion::Function7e5d00(TESObjectREFR* a_ref, bool a_first, bool a_second)
{
    AutoMemContext context(kMemoryContext);

    BSSimpleList<ExplosionTarget7e5d00*>* entry = &targets;
    const std::uint32_t handleID = MakeRefHandle(a_ref).handle;
    for (; entry; entry = entry->next) {
        if (entry->IsEmptyNode()) {
            break;
        }
        ExplosionTarget7e5d00* target = entry->item;
        if (target && target->handle.handle == handleID) {
            if (a_first && !target->IsFlagSet(kFirstFlag)) {
                target->SetFlag(kFirstFlag, true);
            }
            if (a_second && !target->IsFlagSet(kSecondFlag)) {
                target->SetFlag(kSecondFlag, true);
            }
            return target;
        }
    }

    ExplosionTarget7e5d00* target = new ExplosionTarget7e5d00();
    target->handle.handle = handleID;
    target->SetFlag(kFirstFlag, a_first);
    target->SetFlag(kSecondFlag, a_second);
    targets.PushFront(target);
    return target;
}
