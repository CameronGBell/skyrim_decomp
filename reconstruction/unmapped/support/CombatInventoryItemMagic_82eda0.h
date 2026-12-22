// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemMagic, CombatInventoryItemMagic::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatItemVtbl_82eda0, BaseSaveGame_82cf00, SaveField_639f00, Function151c60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventoryItemMagic;

void BaseSaveGame_82cf00(CombatInventoryItemMagic* a_self, void* a_stream);
void SaveField_639f00(
    void* a_stream,
    const void* a_data,
    std::uint32_t a_size,
    std::uint32_t a_elemSize,
    std::uint32_t a_flag);
std::uint32_t Function151c60(void* a_mgr, void* a_item);

struct CombatItemVtbl_82eda0
{
    std::uint8_t unk00[0xB0];                                  // 00
    void* (*getManager)(CombatInventoryItemMagic* a_self);     // B0
};
static_assert(offsetof(CombatItemVtbl_82eda0, getManager) == 0xB0, "getManager offset");

class CombatInventoryItemMagic
{
public:
    void SaveGame(void* a_stream);  // compared: 0x82eda0

    CombatItemVtbl_82eda0* vtbl;  // 00
    std::uint8_t unk08[0x28];     // 08
    std::uint32_t field30;        // 30
    std::uint32_t field34;        // 34
    std::uint32_t field38;        // 38
    std::uint32_t field3C;        // 3C
    std::uint32_t field40;        // 40
    std::uint8_t unk44[0x04];     // 44
    void* item48;                 // 48
};
static_assert(offsetof(CombatInventoryItemMagic, field30) == 0x30, "field30 offset");
static_assert(offsetof(CombatInventoryItemMagic, field40) == 0x40, "field40 offset");
static_assert(offsetof(CombatInventoryItemMagic, item48) == 0x48, "item48 offset");
