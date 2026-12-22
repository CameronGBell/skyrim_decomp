// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the body is written from the pinned image listing, and the declarations are the ones in Archive_eb4ba0.h.
// SPDX-License-Identifier: CC0-1.0
// GetExtensionCode, a_hash: GUESS(low)
// 0xeba9e0 BSHash::WildCardCompare
// CI hash: 0xeba9e0 ?WildCardCompare@BSHash@@QEBAHPEBU1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSHash_eba9e0.h"

// Packs the three spare high bits of a name hash's characters into its file-type code.
inline std::uint8_t GetExtensionCode(const BSHash& a_hash)
{
    return static_cast<std::uint8_t>(((a_hash.first >> 5) & 4) + ((a_hash.last >> 6) & 2) + (a_hash.secondToLast >> 7));
}

// Compares this hash with a search hash; a '*' first character matches any name of the same file type.
std::int32_t BSHash::WildCardCompare(const BSHash* a_rhs) const
{
    if ((first & 0x7F) == '*') {
        if (GetExtensionCode(*this) == GetExtensionCode(*a_rhs)) {
            return 0;
        }
    } else {
        if (crc < a_rhs->crc) {
            return -1;
        }
        if (crc > a_rhs->crc) {
            return 1;
        }
        if (length == a_rhs->length && GetExtensionCode(*this) == GetExtensionCode(*a_rhs)) {
            return 0;
        }
    }
    return 1;
}
