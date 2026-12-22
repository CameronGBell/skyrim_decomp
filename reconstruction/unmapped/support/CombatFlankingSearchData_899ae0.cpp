// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x899ae0 CombatFlankingSearchData::SaveGame
// Adapted bodies: none.

#include "CombatFlankingSearchData_899ae0.h"

namespace {

constexpr std::uint32_t kFlankElemSize = sizeof(std::uint32_t);
constexpr std::uint32_t kFlankSaveFlags = 0u;

} // namespace

// Serializes the four flanking search vectors and seven scalar fields into a save buffer.
void CombatFlankingSearchData::SaveGame(BGSSaveGameBuffer* a_buf) const
{
    a_buf->SaveDataEndian(&vec10, sizeof(vec10), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&vec1C, sizeof(vec1C), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&vec28, sizeof(vec28), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&vec34, sizeof(vec34), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field40, sizeof(field40), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field44, sizeof(field44), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field48, sizeof(field48), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field4C, sizeof(field4C), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field50, sizeof(field50), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field54, sizeof(field54), kFlankElemSize, kFlankSaveFlags);
    a_buf->SaveDataEndian(&field58, sizeof(field58), kFlankElemSize, kFlankSaveFlags);
}
