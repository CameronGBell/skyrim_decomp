// Source exposure: mixed (the pinned image listing; declarations from bscore/AutoMemContext.h and bscore/MemoryManager.h, which carry their own credits).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed5a00 AsyncStream_ed5a00::Clone
// CI hash: 0xed5a00 ?Clone@AsyncStream_ed5a00@@QEAAXPEAUAsyncStreamPtr_ed5a00@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_ed5a00.h"

// Allocates a cloned asynchronous stream retaining the enclosing owner and assigns it into a_out.
void AsyncStream_ed5a00::Clone(AsyncStreamPtr_ed5a00* a_out)
{
    AutoMemContext context(0x8);
    constexpr std::uintptr_t kAsyncStreamOffset =
        offsetof(OuterOwner_ed5a00, totalSizeAndMeta) -
        offsetof(AsyncStream_ed5a00, totalSizeAndMeta);
    // Adjust from the AsyncStream subobject to the enclosing OuterOwner as in the target adjustor entry.
    ClonedStream_ed5a00* cloned = new ClonedStream_ed5a00(
        *reinterpret_cast<OuterOwner_ed5a00*>(
            reinterpret_cast<std::uintptr_t>(this) - kAsyncStreamOffset));
    AssignAsyncStream_ed5a00(a_out, cloned);
}
