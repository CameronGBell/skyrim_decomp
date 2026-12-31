// Source exposure: mixed (CrashLogger PDB names; the image's RTTI; the pinned image listing; through MemoryManager.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager_63b3d0: STANDIN GUESS(low); a view of MemoryManager
// RegisterMemoryManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAllocator63b3d0: STANDIN GUESS(low); the constructor at 0xeae590 sets the table of BSNiAllocator, a name from the run-time type information
// InitOptions63b3d0, g_initOptions3281448, Functioneae4f0, HeapObject63b3d0, unk00, unk08: GUESS(low); the options look like the start-up options of the object system
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

// Objects that come from the game's memory manager.
struct HeapObject63b3d0
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

class NiAllocator63b3d0 : public HeapObject63b3d0
{
public:
    NiAllocator63b3d0();  // callee at 0xeae590, declared only

    void* unk00;  // 00
};
static_assert(sizeof(NiAllocator63b3d0) == 0x8, "NiAllocator63b3d0 size");

class InitOptions63b3d0 : public HeapObject63b3d0
{
public:
    explicit InitOptions63b3d0(NiAllocator63b3d0* a_allocator);  // callee at 0xeaea00, declared only

    NiAllocator63b3d0* unk00;  // 00
    std::uint8_t       unk08;  // 08
};
static_assert(sizeof(InitOptions63b3d0) == 0x10, "InitOptions63b3d0 size");

extern InitOptions63b3d0* g_initOptions3281448;

void Functioneae4f0();  // callee at 0xeae4f0, declared only

// The merged class does not declare this function.
class MemoryManager_63b3d0 : public MemoryManager
{
public:
    void RegisterMemoryManager();  // compared: 0x63b3d0
};
