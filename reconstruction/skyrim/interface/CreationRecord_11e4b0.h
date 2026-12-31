// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the record is written from the pinned image listing, the array and the text types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreationRecord, CreationId11e4b0, CreationId11e4b0::text, a_other, contentId: GUESS(low) STANDIN; the members unkXX are named by their offsets
// BSTArray, BSTArrayHeapAllocator, Element11f300, BSString, Functionce7ac0, ListItem11eff0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../../bscore/BSTArray_11f300.h"
#include "../../std/StdVectorCopy_11cc90.h"
#include "../../unmapped/support/FreeFunction_ce7ac0.h"

// The identifier of one piece of content. That a type of its own holds the text is a guess: the copy of the record shows one more
// copy constructor around that of the string.
struct CreationId11e4b0
{
    BSString text;  // 00
};
static_assert(sizeof(CreationId11e4b0) == 0x10, "CreationId11e4b0 size");

// One piece of content the Creations menu shows, with every member that a copy takes over. The merged CreationInfo.h is a
// partial view of the same record, whose copy constructor is declared only and which brings another BSTArray.
class CreationRecord
{
public:
    CreationRecord(const CreationRecord& a_other);  // compared: 0x11e4b0

    std::string                                    unk00;      // 000
    std::string                                    unk20;      // 020
    std::string                                    unk40;      // 040
    std::string                                    unk60;      // 060
    CreationId11e4b0                               contentId;  // 080
    Functionce7ac0                                 unk90;      // 090, a number and a text
    std::uint64_t                                  unkA8;      // 0A8
    std::uint64_t                                  unkB0;      // 0B0
    std::uint64_t                                  unkB8;      // 0B8
    std::uint32_t                                  unkC0;      // 0C0
    std::uint32_t                                  unkC4;      // 0C4
    std::uint32_t                                  unkC8;      // 0C8
    std::uint32_t                                  unkCC;      // 0CC
    std::uint32_t                                  unkD0;      // 0D0
    bool                                           unkD4;      // 0D4
    bool                                           unkD5;      // 0D5
    bool                                           unkD6;      // 0D6
    bool                                           unkD7;      // 0D7
    bool                                           unkD8;      // 0D8
    bool                                           unkD9;      // 0D9
    bool                                           unkDA;      // 0DA
    bool                                           unkDB;      // 0DB
    bool                                           unkDC;      // 0DC
    bool                                           unkDD;      // 0DD
    bool                                           unkDE;      // 0DE
    bool                                           unkDF;      // 0DF
    bool                                           unkE0;      // 0E0
    bool                                           unkE1;      // 0E1
    bool                                           unkE2;      // 0E2
    bool                                           unkE3;      // 0E3
    bool                                           unkE4;      // 0E4
    bool                                           unkE5;      // 0E5
    bool                                           unkE6;      // 0E6
    bool                                           unkE7;      // 0E7
    bool                                           unkE8;      // 0E8
    std::uint64_t                                  unkF0;      // 0F0
    std::uint64_t                                  unkF8;      // 0F8
    std::uint64_t                                  unk100;     // 100
    std::uint64_t                                  unk108;     // 108
    std::vector<ListItem11eff0*>                   unk110;     // 110
    std::vector<std::string>                       unk128;     // 128
    BSTArray<Element11f300, BSTArrayHeapAllocator> unk140;     // 140
    BSTArray<Element11f300, BSTArrayHeapAllocator> unk158;     // 158
};
static_assert(offsetof(CreationRecord, contentId) == 0x80, "CreationRecord::contentId offset");
static_assert(offsetof(CreationRecord, unkD4) == 0xD4, "CreationRecord::unkD4 offset");
static_assert(offsetof(CreationRecord, unk110) == 0x110, "CreationRecord::unk110 offset");
static_assert(sizeof(CreationRecord) == 0x170, "CreationRecord size");
