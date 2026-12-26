// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// GString, DataDesc, AddRef, GMemoryHeap, GMemory, Alloc, Free, GetAllocHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// NullData, pGlobalHeap: declared and labelled in the included thirdparty/scaleform/GString.h and GMemoryHeapPT_117c0e0.h
// assign: CRASHLOGGER_PDB(59818@2026.10.24)
// kGlobal, kLocal, kDynamic, kMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the values of GString::HeapType
// GStringDH_cfe110, HeapType_cfe110, heap: GUESS(low) STANDIN; partial views named after the community GStringDH and GString::HeapType, suffixed because GString_cfeb00.h declares its own
// GetHeap_cfe110, ReleaseData_cfe110, a_string, a_desc, a_data, a_size, oldData, newData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GMemoryHeapPT_117c0e0.h"
#include "thirdparty/scaleform/GString.h"

// A string that keeps the heap of its text after the text pointer (GStringDH).
class GStringDH_cfe110 : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH_cfe110) == 0x10, "GStringDH_cfe110 size");
