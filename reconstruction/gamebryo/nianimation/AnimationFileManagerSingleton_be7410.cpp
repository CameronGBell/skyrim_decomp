// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe7410 AnimationFileManagerSingleton::Functionbe7410
// Adapted bodies: none known
#include "AnimationFileManagerSingleton_be7410.h"

namespace
{
    constexpr std::uint32_t kAnimationMemory = 0x3A;  // the allocation context of animation files
}

// guess: makes a load of a_file from a_source and queues it under the first lock with a_priority.
Recordbebc80* AnimationFileManagerSingleton::Functionbe7410(std::uint32_t a_file, LoadSource_be7410* a_source, std::uint32_t a_priority, void* a_owner, void* a_context, bool a_allowLarge)
{
    const AutoMemContext context(kAnimationMemory);
    LoadPointer_be7410 load;
    if (a_source->GetCount() > 0) {
        load = new AnimationLoad_be7410(a_file, a_source, a_owner, a_allowLarge && a_source->GetCount() <= g_largeLoadSetting20c5d08.data.u, a_context);
        Functionbe9b10(load.get());
        const LockGuard_be7410 guard(lockA);
        loads.Push(QueuedLoad_be7410{ a_priority, load });
    }
    return load.get();
}
