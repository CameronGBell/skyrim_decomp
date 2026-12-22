// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; sibling decompilation code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations from the pinned image listing; NiStringsExtraData::CopyMembers is adapted as labelled below.
// Adapted bodies: NiStringsExtraData::CopyMembers, defined in the .cpp, follows the sibling line below (CC0-1.0).
// NiStringsExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiStringsExtraData::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStringsExtraData::CopyMembers: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74
// NiStringsExtraData::size, NiStringsExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraDataCopyMembers, NiAlloc: GUESS(low); call targets named from their use in this unit, the base copy reached by a direct call in the compared body
// NiRTTI_NiStringsExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RTTI object bound by hint to its data address
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiExtraData.h"

extern NiRTTI NiRTTI_NiStringsExtraData;

void NiExtraDataCopyMembers(NiExtraData* a_src, NiExtraData* a_dest);
void* NiAlloc(std::size_t a_size);

class NiStringsExtraData : public NiExtraData
{
public:
    virtual const NiRTTI* GetRTTI() const;  // compared: 0xeeeec0

    void CopyMembers(NiStringsExtraData* a_dest);  // compared: 0xeee690

    std::uint32_t size;     // 18
    std::uint32_t unk1C;    // 1C
    char**        value;    // 20
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData size");
