// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and its RTTI, community headers, CrashLogger PDB and Fallout 4 sibling symbol names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkThreadMemorySource, IMemoryHeap, lock, region, CriticalSection, criticalSection: declared and labelled in bhkThreadMemorySource.h and its includes
// MemoryManager, Instance: declared and labelled in bscore/MemoryManager.h
// DeleteCriticalSection, VirtualFree: OBSERVED; Windows imports
// GetHeap_cdd6a0, SetHeap_cdd660, a_region, a_size, a_flags, a_section, a_manager, a_heap: GUESS(low)
#pragma once

#include "bshavok/bhkThreadMemorySource.h"
#include "bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_region, std::size_t a_size, unsigned long a_flags);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection* a_section);

IMemoryHeap* GetHeap_cdd6a0(MemoryManager& a_manager);
void SetHeap_cdd660(MemoryManager& a_manager, IMemoryHeap* a_heap);
