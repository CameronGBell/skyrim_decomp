// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_8_o2.cpp:369
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BIPOBJECT, BIPOBJECT::item, BipedAnim, BipedAnim::objects, BipedAnim::bufferedObjects, TESNPC, TESRace, TESRace::skin, TESNPC::skin, TESNPC::race, BGSSaveLoadGame, InventoryChanges, InventoryChanges::IItemChangeVisitor, IItemChangeVisitor::Visit, IItemChangeVisitor::ShouldVisit, InventoryChanges::VisitWornItems: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, objects are untyped where the function does not look into them
// actorBaseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of ACTOR_BASE_DATA there
// InitWornVisitor, ShouldRunDefaultWornVisitor: EXE_RTTI
// TESRaceForm::GetFormRace: SIBLING(fo4-private@1b765c70, author-permission); as in the merged TESRaceForm_1ef880.h
// TESRaceForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Set3DUpdateFlag, IsPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::InitParts, GetSex, a_biped, a_ref: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the parameters have other prefixes there
// AcceptWithType, InventoryChanges::AcceptWithType, InitWornVisitor::npc, InitWornVisitor::ref, InitWornVisitor::biped, InitWornVisitor::race, ShouldRunDefaultWornVisitor::result, InitWorn, InitWeapons, flags340, IsFlag1, GetPlayer, GetRunningPackage, IsWithoutWeapon, kBipedObjectCount, kWeaponFormType, Function218730, Function3b03c0, Function3c4440, Function3c2940, g_saveLoadGame3223e18, g_value209c9c0, a_initWorn, a_race, a_skin, a_sex, a_npc, a_arg4, a_arg2, a_arg5, a_weapon, a_root, a_visitor, a_formType, a_flags, a_process, a_package, a_entryData, a_object, a_form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class NiAVObject;

// The record of one biped slot.
struct BIPOBJECT
{
    void*         item;         // 00
    std::uint8_t  unk08[0x70];  // 08
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::uint32_t kBipedObjectCount = 42;

class TESRace;
class TESObjectARMO;

// The worn parts of a body. Its destructor is defined elsewhere.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();  // callee at 0x217d30

    void Function218730(TESRace* a_race, TESObjectARMO* a_skin, std::uint32_t a_sex);  // callee at 0x218730

    std::uint8_t unk0004[0xC];                        // 0004
    BIPOBJECT    objects[kBipedObjectCount];          // 0010
    BIPOBJECT    bufferedObjects[kBipedObjectCount];  // 13C0
    std::uint8_t unk2770[0x8];                        // 2770
};
static_assert(offsetof(BipedAnim, bufferedObjects) == 0x13C0, "BipedAnim::bufferedObjects offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

class TESNPC;

constexpr std::uint32_t kWeaponFormType = 0x29;

void  Set3DUpdateFlag(AIProcess& a_process, std::uint32_t a_flags);     // callee at 0x724600

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                          // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;                        // 01
        virtual bool          ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);                       // callee at 0x237300
    void AcceptWithType(IItemChangeVisitor& a_visitor, std::uint32_t a_formType);  // callee at 0x237410
};

// Puts the worn items of an inventory on a biped.
class InitWornVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    InitWornVisitor(TESNPC* a_npc, TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, TESRace* a_race) :
        npc(a_npc), ref(a_ref), biped(a_biped), race(a_race)
    {
    }

    std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01

    TESNPC*                    npc;    // 08
    TESObjectREFR*             ref;    // 10
    BSTSmartPointer<BipedAnim> biped;  // 18
    TESRace*                   race;   // 20
};

// Asks whether the worn items of an inventory leave room for the default ones.
class ShouldRunDefaultWornVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    ShouldRunDefaultWornVisitor() : result(true) {}

    std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01

    bool result;  // 08
};

// The part of a form that has a race.
class TESRaceForm
{
public:
    static TESRace* GetFormRace(TESForm* a_form);  // callee at 0x1ef880
};

// The race of a person; only its skin is used here.
class TESRace : public TESForm
{
public:
    std::uint8_t   unk20[0x38];  // 20
    TESObjectARMO* skin;         // 58
};
static_assert(offsetof(TESRace, skin) == 0x58, "TESRace::skin offset");

// The base form of a person or creature.
class TESNPC : public TESBoundAnimObject
{
public:
    void InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // compared: 0x3c2ae0

    bool Function3b03c0(TESObjectREFR* a_ref);                                                              // callee at 0x3b03c0
    void Function3c4440(TESObjectREFR* a_ref, bool a_arg2, bool a_weapon, bool a_arg4, bool a_arg5);        // callee at 0x3c4440
    void Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root);                                          // callee at 0x3c2940

    std::uint32_t GetSex() const { return actorBaseFlags & 1; }

    // Dresses the biped in the items the reference wears.
    void InitWorn(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped)
    {
        if (a_biped) {
            InventoryChanges* inventory = a_ref->GetInventoryChanges();
            TESRace*          wornRace = TESRaceForm::GetFormRace(a_ref->GetBaseObject());
            if (inventory) {
                InitWornVisitor visitor(this, a_ref, a_biped, wornRace);
                inventory->VisitWornItems(visitor);
            }
        }
    }

    // Puts the weapons of the reference on the biped.
    void InitWeapons(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped)
    {
        if (a_biped) {
            InventoryChanges* inventory = a_ref->GetInventoryChanges();
            TESRace*          wornRace = TESRaceForm::GetFormRace(a_ref->GetBaseObject());
            if (inventory) {
                InitWornVisitor visitor(this, a_ref, a_biped, wornRace);
                inventory->AcceptWithType(visitor, kWeaponFormType);
            }
        }
    }

    std::uint8_t   unk030[0x8];      // 030
    std::uint32_t  actorBaseFlags;   // 038
    std::uint8_t   unk03C[0xCC];     // 03C
    TESObjectARMO* skin;             // 108
    std::uint8_t   unk110[0x48];     // 110
    TESRace*       race;             // 158
    std::uint8_t   unk160[0xE2];     // 160
    std::uint8_t   unk242;           // 242
};
static_assert(offsetof(TESNPC, skin) == 0x108, "TESNPC::skin offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, unk242) == 0x242, "TESNPC::unk242 offset");

class BGSSaveLoadGame
{
public:
    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340

    // Bit 1 of the flags keeps the default items off.
    bool IsFlag1() const { return (flags340 >> 1) & 1; }
};

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18
extern bool             g_value209c9c0;         // data at 0x209c9c0

// The player character.
inline PlayerCharacter* GetPlayer() { return g_player3230778; }

// Whether the reference is the player.
inline bool IsPlayer(const TESObjectREFR* a_ref)
{
    return a_ref == GetPlayer();
}

// The package the process runs, or null.
inline const ActorPackage* GetRunningPackage(const AIProcess& a_process)
{
    return a_process.currentPackage.package ? &a_process.currentPackage : nullptr;
}

// Bit 21 of the package's changed flags keeps the weapon away.
inline bool IsWithoutWeapon(const ActorPackage& a_package)
{
    return (a_package.modifiedPackageFlag >> 21) & 1;
}
