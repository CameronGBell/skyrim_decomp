// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x82eda0 CombatInventoryItemMagic::SaveGame
// Adapted bodies: none
#include "CombatInventoryItemMagic_82eda0.h"

// Saves base item data, five 32-bit fields, and the manager-resolved id for item48.
void CombatInventoryItemMagic::SaveGame(void* a_stream)
{
    BaseSaveGame_82cf00(this, a_stream);
    SaveField_639f00(a_stream, &field30, sizeof(field30), sizeof(field30), 0U);
    SaveField_639f00(a_stream, &field34, sizeof(field34), sizeof(field34), 0U);
    SaveField_639f00(a_stream, &field38, sizeof(field38), sizeof(field38), 0U);
    SaveField_639f00(a_stream, &field3C, sizeof(field3C), sizeof(field3C), 0U);
    SaveField_639f00(a_stream, &field40, sizeof(field40), sizeof(field40), 0U);
    std::uint32_t id = Function151c60(vtbl->getManager(this), item48);
    SaveField_639f00(a_stream, &id, sizeof(id), sizeof(id), 0U);
}
