// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with types from the included repository headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSLoadGameBuffer.cpp:200 (BGSLoadGameBuffer::LoadDataEndian, through the included header)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion, BSTArray, BSTArrayHeapAllocator::data, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputHandler7afcb0, InputHandler7afcb0::ClearState, HeldHandler7afcb0, HeldHandler7afcb0::unk1B: GUESS(low)
// Obj7af9b0, Obj7af9b0::Function7af9b0, Entry7af9b0, Entry7af9b0::unk00, Entry7af9b0::unk10, Entry7af9b0::unk11, a_buffer: GUESS(low); the class is not identified
// Obj7af9b0::unk00, Obj7af9b0::unk4C, Obj7af9b0::unk4E, Obj7af9b0::unk4F, Obj7af9b0::unk50, Obj7af9b0::entries, Obj7af9b0::unk88, Obj7af9b0::unkA0, Obj7af9b0::unkA1: GUESS(low)
// Obj7af9b0::unk180, Obj7af9b0::unk188, Obj7af9b0::unk1A0, Obj7af9b0::unk1A8, Obj7af9b0::unk1B8, Obj7af9b0::unk1C0, value, skipped, obsolete, flag, entry, kWideValueVersion7af9b0, kSkippedByteVersion7af9b0, kCopiedByteVersion7af9b0, kHeldFlagVersion7af9b0: GUESS(low)
// EntriesBegin7af9b0, EntriesEnd7af9b0, a_entries: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../skyrim/controls/PlayerControls_7afcb0.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// The first save versions of the layouts that are told apart.
constexpr std::uint8_t kCopiedByteVersion7af9b0 = 0x0C;
constexpr std::uint8_t kHeldFlagVersion7af9b0 = 0x0F;
constexpr std::uint8_t kSkippedByteVersion7af9b0 = 0x18;
constexpr std::uint8_t kWideValueVersion7af9b0 = 0x23;

// An element of the array.
struct Entry7af9b0
{
    std::uint8_t unk00[0x10];  // 00
    bool         unk10;        // 10
    bool         unk11;        // 11
};

// An object whose saved state reaches several handlers.
class Obj7af9b0
{
public:
    void Function7af9b0(BGSLoadGameBuffer* a_buffer);  // compared: 0x7af9b0

    std::uint8_t           unk00[0x4C];  // 00
    std::uint16_t          unk4C;        // 4C
    std::uint8_t           unk4E;        // 4E
    bool                   unk4F;        // 4F
    std::uint8_t           unk50[0x20];  // 50
    BSTArray<Entry7af9b0*> entries;      // 70
    std::uint8_t           unk88[0x18];  // 88
    bool                   unkA0;        // A0
    std::uint8_t           unkA1[0xDF];  // A1
    InputHandler7afcb0*    unk180;       // 180
    std::uint8_t           unk188[0x18]; // 188
    HeldHandler7afcb0*     unk1A0;       // 1A0
    std::uint8_t           unk1A8[0x10]; // 1A8
    InputHandler7afcb0*    unk1B8;       // 1B8
    InputHandler7afcb0*    unk1C0;       // 1C0
};
