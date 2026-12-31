// Source exposure: mixed (the pinned image listing; community headers, PDB names and sibling references through bscore/BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11d7720, Writer_11d7720, VirtualNode_11d7720, PathNode_11d7720, PathData_11d7720: GUESS(low)
// BSTSmallArray, BSTArray, BSScrapArray: from bscore/BSScrapArray.h, labelled there
#pragma once

#include "../../bscore/BSScrapArray.h"

#include <cstddef>
#include <cstdint>

struct Writer_11d7720
{
    virtual void vfn_00();                         // 00
    virtual void vfn_01();                         // 01
    virtual void vfn_02();                         // 02
    virtual void vfn_03();                         // 03
    virtual void WriteUInt32(std::uint32_t a_val); // 04
    virtual void WriteInt32(std::int32_t a_val);   // 05
    virtual void vfn_06();                         // 06
    virtual void vfn_07();                         // 07
    virtual void vfn_08();                         // 08
    virtual void vfn_09();                         // 09
    virtual void WriteBool(bool a_val);            // 0A
};

struct VirtualNode_11d7720
{
    void Write(Writer_11d7720* a_writer) const;  // callee at 0x1203a30

    float         posX00;        // 00
    float         posY04;        // 04
    float         posZ08;        // 08
    std::uint32_t unk0C;         // 0C
    void*         navMesh10;     // 10
    void*         navMeshArr18;  // 18
    void*         cell20;        // 20
    std::uint16_t triangle28;    // 28
    std::uint8_t  flags2A;       // 2A
    std::uint8_t  clientData2B;  // 2B
    std::uint32_t unk2C;         // 2C
    void*         action30;      // 30
};
static_assert(sizeof(VirtualNode_11d7720) == 0x38, "VirtualNode_11d7720 size");

struct PathNode_11d7720
{
    ~PathNode_11d7720();                          // callee at 0x1203e30
    void Write(Writer_11d7720* a_writer) const;   // callee at 0x1203ee0

    float         posX00;        // 00
    float         posY04;        // 04
    float         posZ08;        // 08
    std::uint32_t unk0C;         // 0C
    void*         navMesh10;     // 10
    void*         navMeshArr18;  // 18
    void*         cell20;        // 20
    std::uint16_t triangle28;    // 28
    std::uint8_t  flags2A;       // 2A
    std::uint8_t  clientData2B;  // 2B
    std::uint32_t unk2C;         // 2C
    void*         action30;      // 30
    float         tangentX38;    // 38
    float         tangentY3C;    // 3C
    float         tangentZ40;    // 40
    std::uint32_t unk44;         // 44
};
static_assert(sizeof(PathNode_11d7720) == 0x48, "PathNode_11d7720 size");

struct PathData_11d7720
{
    void*                                unk00;           // 00
    BSTSmallArray<VirtualNode_11d7720, 2> virtualNodes08; // 08
    std::int32_t                         unk88;           // 88
    std::int32_t                         unk8C;           // 8C
    BSTArray<PathNode_11d7720>           pathNodes90;     // 90
    bool                                 unkA8;           // A8
    bool                                 unkA9;           // A9
};
static_assert(offsetof(PathData_11d7720, virtualNodes08) == 0x08, "PathData_11d7720::virtualNodes08 offset");
static_assert(offsetof(PathData_11d7720, unk88) == 0x88, "PathData_11d7720::unk88 offset");
static_assert(offsetof(PathData_11d7720, pathNodes90) == 0x90, "PathData_11d7720::pathNodes90 offset");
static_assert(offsetof(PathData_11d7720, unkA8) == 0xA8, "PathData_11d7720::unkA8 offset");

void Function11d7720(PathData_11d7720* a_path, Writer_11d7720* a_writer);  // compared: 0x11d7720
