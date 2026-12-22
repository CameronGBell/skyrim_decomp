// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InventoryEntryData, InventoryEntryData::GetValue: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryDataForm, InventoryEntryDataExtras, InventoryEntryDataNode, InventoryEntryDataEnchantment, InventoryEntryDataDispatch, object, extraLists, first, dispatch, slots, kind, findEnchantment, goldValue, charge, temper, cost, InventoryEntryDataTemperValue, InventoryEntryDataWeaponValue: GUESS(low)
#pragma once

struct InventoryEntryDataEnchantment;
struct InventoryEntryDataDispatch
{
    void* slots[85];
    int (*kind)(const InventoryEntryDataEnchantment*);
};

struct InventoryEntryDataEnchantment
{
    const InventoryEntryDataDispatch* dispatch;
    float cost(void* actor) const;
};

struct InventoryEntryDataExtras
{
    float temper() const;
};

struct InventoryEntryDataNode
{
    InventoryEntryDataExtras* first;
};

struct InventoryEntryDataForm
{
    InventoryEntryDataEnchantment* findEnchantment(InventoryEntryDataExtras*);
    int goldValue() const;
    unsigned short charge(InventoryEntryDataExtras*) const;
};

float InventoryEntryDataTemperValue(float base, float temper);
float InventoryEntryDataWeaponValue(float value, float charge, float cost);

class InventoryEntryData
{
public:
    int GetValue() const;

    InventoryEntryDataForm* object;
    InventoryEntryDataNode* extraLists;
};
