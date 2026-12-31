// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers also sibling sources).
// Code origin: original reconstruction from the pinned image listing; the removal inside the loop has the steps of RemoveUnordered in the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14bc120 BSScript::Internal::VirtualMachine::ProcessObjectCleanup
// CI hash: 0x14bc120 ?ProcessObjectCleanup@VirtualMachine@Internal@BSScript@@QEAAXMAEAI@Z
// Adapted bodies: the removal of an element follows RemoveUnordered in skyrim/ai/BSPointerHandleManagerInterface.h (a merged unit of this project); BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), through the merged bscore/BSTArray_ce0a20.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (through that header; the file itself was not opened)
#include "VirtualMachine_14bc120.h"

// Goes round the objects that await cleanup, from where the last call stopped, and takes out those that are ready, until it is
// back at that place, no object is left or the time budget in milliseconds is spent. A budget of zero or less has no limit.
void BSScript::Internal::VirtualMachine::ProcessObjectCleanup(float a_budget, std::uint32_t& a_count)
{
    AutoMemContext context(kScriptValueContext);
    BSSpinLockGuard guard(attachedScriptsLock);
    a_count = objectsAwaitingCleanup.QSize();
    const std::int64_t start = QueryPerformanceCounterTicks();
    const std::int64_t limit = static_cast<std::int64_t>(g_tickScale20ccad4 * a_budget);

    BSTArray<BSTSmartPointer<BSScript::Object>, BSTArrayHeapAllocator>& objects = objectsAwaitingCleanup;
    bool          done = objects.QSize() == 0;
    std::uint32_t index = unk93D8;
    if (index >= objects.QSize()) {
        index = objects.QSize() - 1;
        unk93D8 = index;
    }
    while (!done) {
        if (Function14bc380(objects[index])) {
            // The last element takes the place of the one that is removed. Written out: the merged RemoveUnordered counts the size down in
            // another way.
            const std::uint32_t count = 1;
            const std::uint32_t after = objects.QSize() - index - count;
            const std::uint32_t moved = after < count ? after : count;
            objects.DestructItems(index, count);
            objects.MoveItems(objects.QItems(), index, objects.QSize() - moved, moved, sizeof(objects[0]));
            objects.iSize = objects.QSize() - 1;

            const std::uint32_t size = objects.QSize();
            done = size == 0;
            if (size != 0 && unk93D8 >= size) {
                unk93D8 = size - 1;
            }
        } else {
            ++index;
        }
        index = index < objects.QSize() ? index : 0;
        if (index == unk93D8) {
            break;
        }
        if (a_budget > 0.0f) {
            // Once set, the flag stays set.
            done = QueryPerformanceCounterTicks() - start > limit ? true : done;
        }
    }
    unk93D8 = index;
}
