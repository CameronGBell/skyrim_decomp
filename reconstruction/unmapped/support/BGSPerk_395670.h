// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSPerk, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkMemManager, PerkFormBase, PerkComponentBase, PerkFixedString, PerkFullNameBase, PerkDescriptionBase, PerkIconBase, PerkConditionMember, PerkArrayBase, PerkArraySub, PerkEntriesArray, InitPerkMemMgr, AllocPerkMem, g_perkMemMgr, g_perkMemMgrState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PerkMemManager;

extern PerkMemManager g_perkMemMgr;
extern std::uint32_t g_perkMemMgrState;

void InitPerkMemMgr(PerkMemManager* a_mgr, std::uint32_t* a_state);
void* AllocPerkMem(PerkMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class PerkFormBase
{
public:
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];

    PerkFormBase();
    virtual ~PerkFormBase();
};

static_assert(offsetof(PerkFormBase, formType1A) == 0x1A, "layout");
static_assert(sizeof(PerkFormBase) == 0x20, "layout");

class PerkComponentBase
{
public:
    virtual ~PerkComponentBase();
};

static_assert(sizeof(PerkComponentBase) == 0x08, "layout");

struct PerkFixedString
{
    const char* data00;

    PerkFixedString();
};

static_assert(sizeof(PerkFixedString) == 0x08, "layout");

class PerkFullNameBase : public PerkComponentBase
{
public:
    PerkFixedString name08;

    PerkFullNameBase()
        : name08()
    {
    }

    ~PerkFullNameBase() override;
};

static_assert(offsetof(PerkFullNameBase, name08) == 0x08, "layout");
static_assert(sizeof(PerkFullNameBase) == 0x10, "layout");

class PerkDescriptionBase
{
public:
    std::uint8_t unk08[0x08];

    PerkDescriptionBase();
    virtual ~PerkDescriptionBase();
};

static_assert(sizeof(PerkDescriptionBase) == 0x10, "layout");

class PerkIconBase
{
public:
    std::uint8_t unk08[0x08];

    PerkIconBase();
    virtual ~PerkIconBase();
};

static_assert(sizeof(PerkIconBase) == 0x10, "layout");

struct PerkConditionMember
{
    void* head00;

    PerkConditionMember();
    ~PerkConditionMember();
};

static_assert(sizeof(PerkConditionMember) == 0x08, "layout");

struct PerkArrayBase
{
    std::uint8_t unk00[0x10];

    PerkArrayBase();
    ~PerkArrayBase();
};

static_assert(sizeof(PerkArrayBase) == 0x10, "layout");

struct PerkArraySub
{
    std::uint64_t unk00;

    PerkArraySub();
};

static_assert(sizeof(PerkArraySub) == 0x08, "layout");

struct PerkEntriesArray : public PerkArrayBase
{
    PerkArraySub sub10;

    PerkEntriesArray()
        : PerkArrayBase()
        , sub10()
    {
    }
};

static_assert(offsetof(PerkEntriesArray, sub10) == 0x10, "layout");
static_assert(sizeof(PerkEntriesArray) == 0x18, "layout");

class BGSPerk
    : public PerkFormBase
    , public PerkFullNameBase
    , public PerkDescriptionBase
    , public PerkIconBase
{
public:
    std::uint8_t isTrait50;
    std::uint8_t level51;
    std::uint8_t numRanks52;
    std::uint8_t playable53;
    std::uint8_t hidden54;
    std::uint8_t unk55[0x03];
    PerkConditionMember conditions58;
    PerkEntriesArray entries60;
    void* nextPerk78;

    BGSPerk()
        : PerkFormBase()
        , PerkFullNameBase()
        , PerkDescriptionBase()
        , PerkIconBase()
        , conditions58()
        , entries60()
    {
        formType1A = 0x5Cu;
        isTrait50 = 0u;
        level51 = 0u;
        numRanks52 = 1u;
        playable53 = 1u;
        hidden54 = 0u;
        nextPerk78 = nullptr;
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_perkMemMgrState != 2u) {
            InitPerkMemMgr(&g_perkMemMgr, &g_perkMemMgrState);
        }
        return AllocPerkMem(&g_perkMemMgr, a_size, 0u, false);
    }

    BGSPerk* Create();
};

static_assert(offsetof(BGSPerk, isTrait50) == 0x50, "layout");
static_assert(offsetof(BGSPerk, hidden54) == 0x54, "layout");
static_assert(offsetof(BGSPerk, conditions58) == 0x58, "layout");
static_assert(offsetof(BGSPerk, entries60) == 0x60, "layout");
static_assert(offsetof(BGSPerk, nextPerk78) == 0x78, "layout");
static_assert(sizeof(BGSPerk) == 0x80, "layout");
