// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code from the FNV sibling).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original bodies from the pinned image listing; CopyMembers follows the sibling body cited below.
// Adapted bodies: NiStringsExtraData::CopyMembers, treated as adapted: it follows the sibling body at the cited line (CC0-1.0).
// NiStringsExtraData::CopyMembers: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74
// 0xeee690 NiStringsExtraData::CopyMembers
// CI hash: 0xeee690 ?CopyMembers@NiStringsExtraData@@QEAAXPEAV1@@Z
// 0xeeeec0 NiStringsExtraData::GetRTTI
#include "NiStringsExtraData.h"

#include <cstring>

// GetRTTI: the RTTI object address is a constant in the listing.
const NiRTTI* NiStringsExtraData::GetRTTI() const
{
    return &NiRTTI_NiStringsExtraData;
}

// Copy the string array into the destination, allocating an array and each string.
void NiStringsExtraData::CopyMembers(NiStringsExtraData* a_dest)
{
    NiExtraDataCopyMembers(this, a_dest);

    if (value && size) {
        a_dest->size = size;
        a_dest->value = static_cast<char**>(NiAlloc(static_cast<std::size_t>(size) * sizeof(char*)));
        for (std::uint32_t i = 0; i < size; ++i) {
            if (value[i]) {
                const std::size_t len = std::strlen(value[i]) + 1;
                a_dest->value[i] = static_cast<char*>(NiAlloc(len));
                strcpy_s(a_dest->value[i], len, value[i]);
            } else {
                a_dest->value[i] = nullptr;
            }
        }
    } else {
        a_dest->value = nullptr;
        a_dest->size = 0;
    }
}
