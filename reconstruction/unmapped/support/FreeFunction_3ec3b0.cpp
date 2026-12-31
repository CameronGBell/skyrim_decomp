// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h; 0x540f60 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ec3b0 ReleaseRefObject_3ec3b0
// 0x540f60 OwningArray_3ec3b0::~OwningArray_3ec3b0
// CI hash: 0x540f60 ??1OwningArray_3ec3b0@@QEAA@XZ
// Adapted bodies: 0x540f60 is the inline destructor of the owning array declared for this unit, the body in the merged unmapped/support/FreeFunction_3ec3b0.h, unchanged.
#include "FreeFunction_3ec3b0.h"

// Releases one reference to a_obj and deletes it when the count reaches zero.
void ReleaseRefObject_3ec3b0(RefObject_3ec3b0* a_obj)
{
    // Atomic decrement on shared object reference count.
    if (a_obj != nullptr && _InterlockedDecrement(&a_obj->refCount) == 0) {
        delete a_obj;
    }
}
