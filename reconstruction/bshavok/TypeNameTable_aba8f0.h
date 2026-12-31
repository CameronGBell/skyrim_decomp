// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; names from a Fallout 4 program database and the 2013 symbol map of this game; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeNameTable_aba8f0, Add, text, starts, unk00, a_type, kPrefixed3, kPrefixed17, kPrefixed18, g_typePrefix19bfe6c, g_typePrefix19bf4d0, kBufferSize: GUESS(low); offsets and sizes are from the listing
// hkOstream_aaed20: EXE_RTTI STANDIN; a view of hkOstream, as in bshavok/hkOstream_aaed20.h
// writer, a_memory, a_size, a_flag, a_text: GUESS(low)
// hkOstream_aaed20::~hkOstream_aaed20: SYMBOLS(tesv-2013-map)
// hkOstream_aaed20::operator<<: CRASHLOGGER_PDB(59818@2026.10.24)
// hkTrackerTypeTreeNode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged hkTrackerTypeTreeNode_abb950.h cannot be included with the map
// m_type, m_start, m_end, m_dimension, m_contains, m_next: SYMBOLS(fo4-pdb)
// dumpNode, a_stream: GUESS(low)
// hkString: from bshavok/NameTable_ab8dc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/NameTable_ab8dc0.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkReferencedObject.h"

class hkStreamWriter;

// Writes text into the memory it is given. Declared again because the merged hkOstream_aaed20.h cannot be included with the map.
class hkOstream_aaed20 : public hkReferencedObject
{
public:
    hkOstream_aaed20(void* a_memory, std::int32_t a_size, hkBool a_flag);  // callee at 0xaaed20
    ~hkOstream_aaed20() override;                                          // callee at 0xaaeed0

    hkOstream_aaed20& operator<<(const char* a_text);  // callee at 0xaaf000

    hkStreamWriter* writer;  // 10
};
static_assert(sizeof(hkOstream_aaed20) == 0x18, "hkOstream_aaed20 size");

// A node of the description of a type.
class hkTrackerTypeTreeNode
{
public:
    hkOstream_aaed20& dumpNode(hkOstream_aaed20& a_stream);  // callee at 0xabb660

    std::int32_t           m_type;       // 00
    const char*            m_start;      // 08, the name, a part of a longer text
    const char*            m_end;        // 10
    std::int32_t           m_dimension;  // 18
    hkTrackerTypeTreeNode* m_contains;   // 20
    hkTrackerTypeTreeNode* m_next;       // 28
};
static_assert(sizeof(hkTrackerTypeTreeNode) == 0x30, "hkTrackerTypeTreeNode size");

extern const char g_typePrefix19bfe6c[];  // data at 0x19bfe6c
extern const char g_typePrefix19bf4d0[];  // data at 0x19bf4d0

// Keeps one copy of the written name of each type, and where it starts.
class TypeNameTable_aba8f0
{
public:
    std::int32_t Add(hkTrackerTypeTreeNode* a_type);  // compared: 0xaba8f0

    std::uint8_t    unk00[0x10];  // 00
    hkArray<char>   text;         // 10
    PointerValueMap starts;      // 20
};
static_assert(offsetof(TypeNameTable_aba8f0, text) == 0x10, "TypeNameTable_aba8f0::text");
static_assert(offsetof(TypeNameTable_aba8f0, starts) == 0x20, "TypeNameTable_aba8f0::starts");
