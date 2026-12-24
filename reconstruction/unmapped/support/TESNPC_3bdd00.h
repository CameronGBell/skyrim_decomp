// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::Copy_14035E120: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPCDispatch, unknownSlots, getStyle, setStyle, TESNPCStats, values, TESNPCExtra, unknownData, TESNPCExtra::~TESNPCExtra, copyExtra, TESNPCBaseData, dispatch, flags, unknown0C, copyBase, changeFlag, unknown08, kind, unknown1B, base, inventory, spells, behavior, name, model, keywords, attacks, perks, race, overrides, stats, unknown1BC, npcClass, unknown1C8, head, unknown1D8, height, weight, extra, shortName, outfit, sleepOutfit, packages, faction, appearance, unknown238, faceFlags, unknown242, tint, unknown246, ownsExtra, ownedExtra, acquireExtra, copyAppearance, TESNPCCopyBehavior, TESNPCCopySpells, TESNPCCopyRace, TESNPCCopyName, TESNPCCopyInventory, TESNPCCopyModel, TESNPCCopyKeywords, TESNPCCopyAttacks, TESNPCCopyOverrides, TESNPCCopyPerks, TESNPCCopyShortName: GUESS(low)
#pragma once

#include <cstdint>

// Component extents follow the copy destinations. The ownership flag is inferred
// from the conditional destruction and the choice between copying and sharing.
class TESNPC;

struct TESNPCDispatch
{
    void* unknownSlots[84];
    void* (*getStyle)(TESNPC*);
    void (*setStyle)(TESNPC*, void*);
};

struct TESNPCStats
{
    std::uint8_t values[44];
};

struct TESNPCExtra
{
    std::uint8_t unknownData[64];
    ~TESNPCExtra();
    void copyExtra(TESNPCExtra*);
};

struct TESNPCBaseData
{
    void* dispatch;
    unsigned flags;
    std::uint8_t unknown0C[0x4C];
    void copyBase(TESNPC*);
    void changeFlag(unsigned, bool, bool);
};

class TESNPC
{
public:
    TESNPCDispatch* dispatch;
    std::uint8_t unknown08[0x12];
    std::uint8_t kind;
    std::uint8_t unknown1B[0x15];
    TESNPCBaseData base;
    std::uint8_t inventory[0x18];
    std::uint8_t spells[0x10];
    std::uint8_t behavior[0x28];
    std::uint8_t name[0x18];
    std::uint8_t model[0x20];
    std::uint8_t keywords[0x18];
    std::uint8_t attacks[0x10];
    std::uint8_t perks[0x18];
    std::uint8_t race[0x10];
    std::uint8_t overrides[0x30];
    TESNPCStats stats;
    std::uint8_t unknown1BC[4];
    void* npcClass;
    void* unknown1C8;
    void* head;
    std::uint8_t unknown1D8[0x20];
    unsigned height;
    unsigned weight;
    TESNPCExtra* extra;
    const char* shortName;
    void* outfit;
    void* sleepOutfit;
    void* packages;
    void* faction;
    void* appearance;
    std::uint8_t unknown238[9];
    std::uint8_t faceFlags;
    std::uint8_t unknown242[3];
    std::uint8_t tint;
    std::uint8_t unknown246[0x22];

    bool ownsExtra() const { return (base.flags & 0x100) != 0; }
    TESNPCExtra* ownedExtra() const { return ownsExtra() ? extra : nullptr; }
    TESNPCExtra* acquireExtra();
    void copyAppearance(TESNPC*);
    void Copy_14035E120(TESNPC* source);
};
static_assert(sizeof(TESNPC) == 0x268, "NPC layout");

void TESNPCCopyBehavior(void*, TESNPC*);
void TESNPCCopySpells(void*, TESNPC*);
void TESNPCCopyRace(void*, TESNPC*);
void TESNPCCopyName(void*, TESNPC*);
void TESNPCCopyInventory(void*, TESNPC*);
void TESNPCCopyModel(void*, TESNPC*);
void TESNPCCopyKeywords(void*, TESNPC*);
void TESNPCCopyAttacks(void*, TESNPC*);
void TESNPCCopyOverrides(void*, TESNPC*);
void TESNPCCopyPerks(void*, TESNPC*);
void TESNPCCopyShortName(const char**, const char* const*);
