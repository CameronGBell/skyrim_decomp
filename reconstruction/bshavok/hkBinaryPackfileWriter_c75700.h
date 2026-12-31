// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_0_f4_mhkdisableimplicitsimdrealfloatconversion-hkdisablemathconstructors.cpp:392 resembles hkPackfileSectionHeader::hkPackfileSectionHeader (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkPackfileSectionHeader, m_sectionTag, m_nullByte, m_absoluteDataStart, m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkBinaryPackfileWriter, SaveContext, m_options, m_sectionHeaders, m_knownSections, fillSectionTags, context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetMemory, GetSizeInBytes, a_target, a_value, a_numBytes, a_headers, unk00, kSectionTagSize: GUESS(low); offsets and sizes are from the listing
// hkArray, hkString, strNcpy: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkReferencedObject_aac9a0.h"
#include "hkString.h"

// Sets every byte of a block. The size is signed, as in the merged SolverResults_b72650.h.
void SetMemory(void* a_target, int a_value, int a_numBytes);  // callee at 0xaa5f90

// The entry of the section table of a packfile.
struct hkPackfileSectionHeader
{
    // The length of a section name with its end mark.
    static constexpr std::int32_t kSectionTagSize = 19;

    // NOTE: original clears only as many bytes as a pointer has, not the whole header.
    hkPackfileSectionHeader() { SetMemory(this, 0, sizeof(this)); }

    char         m_sectionTag[kSectionTagSize];  // 00
    char         m_nullByte;                     // 13
    std::int32_t m_absoluteDataStart;            // 14
    std::int32_t m_localFixupsOffset;            // 18
    std::int32_t m_globalFixupsOffset;           // 1C
    std::int32_t m_virtualFixupsOffset;          // 20
    std::int32_t m_exportsOffset;                // 24
    std::int32_t m_importsOffset;                // 28
    std::int32_t m_endOffset;                    // 2C
};
static_assert(sizeof(hkPackfileSectionHeader) == 0x30, "hkPackfileSectionHeader size");

// The bytes the headers take. The merged unit has the callee as hkBinaryPackfileWriter::Functionc76590, with an unsigned result;
// it reads nothing but the array of headers, so it is a function of the array here.
std::int32_t GetSizeInBytes(const hkArray<hkPackfileSectionHeader>& a_headers);  // callee at 0xc76590

// A partial view of the writer of binary packfiles.
class hkBinaryPackfileWriter
{
public:
    // Partial view of the state of one save.
    struct SaveContext
    {
        const void*                      m_options;         // 00
        hkArray<hkPackfileSectionHeader> m_sectionHeaders;  // 08
    };

    void fillSectionTags(SaveContext& context);  // compared: 0xc75700

    std::uint8_t         unk00[0x90];      // 00
    hkArray<const char*> m_knownSections;  // 90
};
static_assert(offsetof(hkBinaryPackfileWriter, m_knownSections) == 0x90, "m_knownSections offset");
