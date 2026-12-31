// Source exposure: mixed (CrashLogger PDB names; the image's RTTI; the pinned image listing; through MemoryManager.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63b3d0 MemoryManager_63b3d0::RegisterMemoryManager
// CI hash: 0x63b3d0 ?RegisterMemoryManager@MemoryManager_63b3d0@@QEAAXXZ
// Adapted bodies: none
#include "MemoryManager_63b3d0.h"

// Hands the object system an allocator that uses this memory manager, then starts it.
void MemoryManager_63b3d0::RegisterMemoryManager()
{
    g_initOptions3281448 = new InitOptions63b3d0(new NiAllocator63b3d0());
    Functioneae4f0();
}
