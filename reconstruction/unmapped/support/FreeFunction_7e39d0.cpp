// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and symbol-file names through bscore/AutoMemContext.h and bssystem/BSPointerHandleManager_1c7bb0.h).
// Code origin: original reconstruction from the pinned image listing, using bscore/AutoMemContext.h and bssystem/BSPointerHandleManager_1c7bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e39d0 Function7e39d0
// Adapted bodies: none.
#include "FreeFunction_7e39d0.h"

// Destroys the reference handle at a_index if valid and removes its slot from the handle array.
void Function7e39d0(Owner_7e39d0* a_self, std::uint32_t a_index)
{
    AutoMemContext context(0x60);
    DestroyHandle_7e39d0(&a_self->handles.Data()[a_index].value);
    a_self->handles.RemoveFast(a_index);
}
