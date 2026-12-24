// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations).
// Code origin: original reconstruction; the array comes from MessageHandler_fdca20.h and the pointer from NiTransformData_f70c60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom: EXE_RTTI
// unk00, roomArray, RemoveRoom, a_room: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTransformData_f70c60.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

class BSMultiBoundRoom : public NiRefObject
{
};

class BSPortalGraph : public NiRefObject
{
public:
    void RemoveRoom(BSMultiBoundRoom* a_room);  // compared: 0xfda140

    std::uint8_t unk00[0x30];                  // 10
    BSTArray<NiPointer<BSMultiBoundRoom>, BSTArrayHeapAllocator> roomArray;  // 40
};
static_assert(offsetof(BSPortalGraph, roomArray) == 0x40, "BSPortalGraph::roomArray offset");
