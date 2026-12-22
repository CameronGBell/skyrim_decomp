// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159a550, gNamePrefixes, NamePrefixList, NamePrefixList::size, NamePrefixList::operator[], NamePrefixList::data_, NamePrefixList::capacity_, NamePrefixList::unk0C, NamePrefixList::size_: GUESS(low)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSString::c_str, BSString::length, BSString::data_, BSString::size_, BSString::capacity_: GUESS(low)
// 0x159a550 Function159a550
// CI hash: 0x159a550 ?Function159a550@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159a550.h"

// Compares the start of the name with each listed prefix.
bool Function159a550(const char* a_name)
{
    for (std::uint32_t i = 0; i < gNamePrefixes.size(); ++i) {
        if (_strnicmp(a_name, gNamePrefixes[i].c_str(), gNamePrefixes[i].length()) == 0) {
            return true;
        }
    }
    return false;
}
