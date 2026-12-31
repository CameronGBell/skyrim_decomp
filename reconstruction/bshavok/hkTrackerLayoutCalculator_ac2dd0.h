// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; the layouts are those of reconstruction/bshavok/hkTrackerTypeLayout.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// append: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_string, m_storage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged hkStringBuf_aad370.h
// ChompEnd, AppendTo, AppendMemberName, a_type, a_size, a_text, a_length, a_format, a_count, a_chars, a_offsets, a_name, a_index, a_baseName: GUESS(low)
// g_fmtInt_19bf190: from bshavok/FreeFunction_ac06f0.h, labelled there
// g_name19bffd8, g_name19bffdc: GUESS(low); texts named by address
// hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// hkTrackerTypeLayout, hkTrackerLayoutCalculator, hkTrackerMember, hkTrackerArray, SizeOf, ExpandOne, getLayout, calcMembers, _calcMemberNames: from the included headers, labelled there
// appendPrintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArray_bb1150.h"
#include "hkTrackerTypeLayout.h"

// A partial view of a text that can be changed, with the layout of the merged hkStringBuf. The merged
// hkStringBuf_aad370.h does not declare ChompEnd, appendPrintf or AppendTo, which the name walk calls.
class hkStringBuf
{
public:
    void ChompEnd(std::int32_t a_count);                           // callee at 0xaae210
    void append(const char* a_text, std::int32_t a_length);        // callee at 0xaae3a0
    void appendPrintf(const char* a_format, ...);                  // callee at 0xaade60
    // Puts the text behind the characters and its start into the offsets.
    void AppendTo(hkArray<char>& a_chars, hkArray<std::int32_t>& a_offsets) const;  // callee at 0xac45e0

    hkArray<char> m_string;        // 00
    char          m_storage[128];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// Adds the name of a member, or its number when it has none, to a name path.
void AppendMemberName(const char* a_name, std::int32_t a_index, hkStringBuf& a_baseName);  // callee at 0xac46b0, merged as Functionac46b0

// The texts that the name walk puts around the number of an array element: before it, the format of the number, and after it.
extern const char g_name19bffd8[];
extern const char g_fmtInt_19bf190[];  // as in bshavok/FreeFunction_ac06f0.h
extern const char g_name19bffdc[];
