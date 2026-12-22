// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_: CRASHLOGGER_PDB(59818@2026.10.24)
// template wrapper, pool helpers, layout fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CombatCloakOwnedObj {
    virtual ~CombatCloakOwnedObj();
};

struct CombatCloakEntry {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* GetPoolKey();
};

struct CombatCloakPool {
    virtual void Slot0();
    virtual void Slot1();
    virtual void ReleaseEntry(CombatCloakEntry* a_entry);
};

struct CombatCloakPoolManager {
    CombatCloakPool* LookupPool(void* a_key);
};

CombatCloakPoolManager* GetCombatCloakPoolManager();

struct CombatCloakRefObj {
    long refCount;

    virtual ~CombatCloakRefObj();
};
static_assert(offsetof(CombatCloakRefObj, refCount) == 0x08, "");

struct CombatCloakRefPtr {
    CombatCloakRefObj* ptr;

    ~CombatCloakRefPtr()
    {
        CombatCloakRefObj* obj = ptr;
        if (obj) {
            // Atomically decrement the intrusive reference count before deleting.
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
    }
};

struct CombatCloakSubMember {
    std::uint8_t unk00[0x20];
    ~CombatCloakSubMember();
};
static_assert(sizeof(CombatCloakSubMember) == 0x20, "");

struct CombatCloakItemBase {
    std::uint8_t unk08[0x08];
    virtual ~CombatCloakItemBase() {}
};
static_assert(sizeof(CombatCloakItemBase) == 0x10, "");

struct CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_
    : CombatCloakItemBase {
    CombatCloakOwnedObj* owned10;
    CombatCloakEntry* entry18;
    CombatCloakEntry* entry20;
    CombatCloakSubMember member28;
    CombatCloakRefPtr ref48;
    std::uint8_t unk50[0x08];

    ~CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_() override;
};

static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, owned10) == 0x10, "");
static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, entry18) == 0x18, "");
static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, entry20) == 0x20, "");
static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, member28) == 0x28, "");
static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, ref48) == 0x48, "");
static_assert(sizeof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_) == 0x58, "");
