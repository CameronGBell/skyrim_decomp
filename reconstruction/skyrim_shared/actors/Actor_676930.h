// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names and layouts; F3 and F4 sibling resemblances noted below; merged units).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, OBJ_REFR, PlayerCharacter, MagicTarget, NiPoint3, NiPointer, ActorValueOwner, TESBoundAnimObject, TESNPC, TESActorBaseData, ACTOR_BASE_DATA, FACTION_RANK, TESFaction, BSReadWriteLock, BSExtraData, BaseExtraList, ExtraDataList, ExtraFactionChanges, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// CRIME_TYPE, CRIME_TYPE::kPickpocket, CRIME_TYPE::kAttack, ActorValue, ActorValue::kSpeech: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::ReportsCrimesAgainstMembers, Actor::IsInFaction, ActorValueOwner::GetActorValue, TESActorBaseData::IsUnique: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsInFaction is virtual slot 0xF9 of Actor, GetActorValue slot 0x01 of ActorValueOwner
// NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::actorData, TESActorBaseData::deathItem, TESActorBaseData::voiceType, TESActorBaseData::baseTemplateForm, TESActorBaseData::templateForms, TESActorBaseData::factions, TESNPC::crimeFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::magickaOffset, ACTOR_BASE_DATA::staminaOffset, ACTOR_BASE_DATA::level, ACTOR_BASE_DATA::calcLevelMin, ACTOR_BASE_DATA::calcLevelMax, ACTOR_BASE_DATA::speedMult, ACTOR_BASE_DATA::baseDisposition, ACTOR_BASE_DATA::templateUseFlags, ACTOR_BASE_DATA::healthOffset, ACTOR_BASE_DATA::bleedoutOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_RANK::faction, FACTION_RANK::rank, BSExtraData::next, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock, ExtraFactionChanges::factionChanges, ExtraFactionChanges::crimeFaction, ExtraFactionChanges::removeCrimeFaction, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::_data, BSTArray::_capacity, BSTArray::_size: CRASHLOGGER_PDB(59818@2026.10.24); the BSTArray<RE::FACTION_RANK> layout
// TESFaction::factionFlags: CRASHLOGGER_PDB(59818@2026.10.24); FactionFlags_58 of the TESFaction layout
// AiFormulas, AiFormulas::ApplySpeechCraftFavorModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESActorBaseData::kUniqueBit, TESFaction::kDoNotReportCrimesAgainstMembersBit: GUESS(low); the bit numbers of the CommonLibSSE-NG flags kUnique and kDoNotReportCrimesAgainstMembers
// ExtraDataList::GetFavorCost: GUESS(low); the callee at 0x171e60, whose result is added to the price of the crime
// TESFaction::IgnoresCrimeType: GUESS(low); the callee at 0x3b4bf0 selects one of the faction's ignore-crime flags by crime type
// PlayerCharacter::IsOfferEnough758680: GUESS(low); as in the merged unit skyrim_shared/actors/PlayerCharacter_758680.h
// Actor::GetCrimeFactionOverride: GUESS(low); agrees with CommonLibSSE-NG's Actor::GetCrimeFactionImpl
// Actor::isCommandedActor: GUESS(low); bit 16 of the flag word at 0x204, kIsCommandedActor in CommonLibSSE-NG
// Actor::IgnoresCrime: GUESS(low); no public name found, role inferred from the faction flags it reads
// FactionList, FactionIterator, ArraySize, FactionList::Collect, FactionList::CollectWithChanges, FactionList::Release, FactionList::begin, FactionList::end, FactionList::capacity, FactionList::inlineData, FactionList::heapData, FactionList::count, ArraySize::size: GUESS(low); the same inline-first faction list as the merged unit bsscript/GameFunctions_3659e0.h
// TestBit, FactionIgnoresCrime, Actor::IsOfferEnoughFromPlayer, TESObjectREFR::AsActor, FactionIterator::current, NiPointer::pointer, BSReadWriteLock::writerThread, BSReadWriteLock::lock: GUESS(low); helpers and members named after their use
// g_player3230778: GUESS(low); global as in the merged units, held in a smart pointer as CommonLibSSE-NG declares the player singleton
// Slot3B through SlotF8, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// a_flags, a_bit, a_checkedFaction, a_crimeType, a_criminal, a_crimeTarget, a_victim, a_value, a_modifier, a_crimeCost, a_otherActor, a_rhs, a_position, a_base, a_changes, a_actorValue, changes, reportedTo, cost, price: GUESS(low); parameter and local names
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_o2.cpp:282 resembles FactionIterator::operator++ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_2_o2.cpp:156 resembles TESObjectREFR::AsActor (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include "../forms/TESForm.h"

class Actor;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class CRIME_TYPE : std::uint32_t
{
    kPickpocket = 1,
    kAttack = 3,
};

enum class ActorValue : std::uint32_t
{
    kSpeech = 17,
};

class TESFaction
{
public:
    static constexpr std::uint32_t kDoNotReportCrimesAgainstMembersBit = 11;

    // Whether a crime against a member is reported to the faction.
    bool ReportsCrimesAgainstMembers() const { return !TestBit(factionFlags, kDoNotReportCrimesAgainstMembersBit); }

    bool IgnoresCrimeType(CRIME_TYPE a_crimeType) const;  // callee at 0x3b4bf0

    std::uint8_t  unk00[0x58];   // 00
    std::uint32_t factionFlags;  // 58
};
static_assert(offsetof(TESFaction, factionFlags) == 0x58, "faction flags offset");

template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// One faction and the rank held in it.
struct FACTION_RANK
{
    TESFaction*   faction;  // 00
    std::int8_t   rank;     // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(FACTION_RANK) == 0x10, "faction rank size");
static_assert(sizeof(BSTArray<FACTION_RANK>) == 0x18, "faction rank array size");

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "actor base data size");

class TESBoundAnimObject : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

class TESLevItem;
class BGSVoiceType;

class TESActorBaseData
{
public:
    static constexpr std::uint32_t kUniqueBit = 5;

    virtual ~TESActorBaseData();  // 00

    bool IsUnique() const { return TestBit(actorData.actorBaseFlags, kUniqueBit); }

    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "base factions offset");
static_assert(sizeof(TESActorBaseData) == 0x58, "actor base data part size");

class TESNPC : public TESBoundAnimObject, public TESActorBaseData
{
public:
    std::uint8_t unk088[0x1A8];  // 088
    TESFaction*  crimeFaction;   // 230
};
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "crime faction offset");

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

// The changes made to a reference's faction memberships.
class ExtraFactionChanges : public BSExtraData
{
public:
    BSTArray<FACTION_RANK> factionChanges;      // 10
    TESFaction*            crimeFaction;        // 28
    bool                   removeCrimeFaction;  // 30
};
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "faction changes offset");
static_assert(offsetof(ExtraFactionChanges, removeCrimeFaction) == 0x30, "removed flag offset");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

struct BSReadWriteLock
{
    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges() const;  // callee at 0x171100
    float                GetFavorCost() const;       // callee at 0x171e60

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

// The size word that ends an inline-first list.
class ArraySize
{
public:
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

class FactionIterator
{
public:
    explicit FactionIterator(TESFaction** a_position) : current(a_position) {}
    ~FactionIterator() {}

    TESFaction*&     operator*() const { return *current; }
    FactionIterator& operator++()
    {
        ++current;
        return *this;
    }
    bool operator!=(const FactionIterator& a_rhs) const { return current != a_rhs.current; }

    TESFaction** current;  // 00
};

// Collects factions into an inline-first list of up to 128 entries before it moves to the heap.
class FactionList
{
public:
    static constexpr std::uint32_t kInlineStorage = 0x80000000;

    FactionList() : capacity(kInlineStorage) {}

    ~FactionList()
    {
        if (capacity < 0 || heapData) {
            Release();
            count.size = 0;
        }
    }

    // Collects the base's factions and applies the changes made to the reference.
    void CollectWithChanges(const BSTArray<FACTION_RANK>& a_base, const BSTArray<FACTION_RANK>& a_changes);  // callee at 0x1dc190
    void Collect(const BSTArray<FACTION_RANK>& a_base);                                                      // callee at 0x1dc3e0
    void Release();                                                                                          // callee at 0xce2900

    FactionIterator begin()
    {
        return FactionIterator(count.size == 0 ? nullptr : (capacity < 0 ? inlineData : heapData));
    }

    // One past the last entry; the inline-storage flag is the top bit of the capacity word.
    FactionIterator end()
    {
        return FactionIterator(
            count.size == 0 ? nullptr : ((capacity & kInlineStorage) ? inlineData : heapData) + count.size);
    }

    std::int32_t  capacity;  // 000
    std::uint32_t unk004;    // 004
    union
    {
        TESFaction*  inlineData[128];  // 008
        TESFaction** heapData;         // 008
    };
    ArraySize count;  // 408
};
static_assert(offsetof(FactionList, count) == 0x408, "faction count offset");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                            // 00
    virtual float GetActorValue(ActorValue a_actorValue);  // 01
};

class AiFormulas
{
public:
    static float ApplySpeechCraftFavorModifier(float a_value, float a_modifier);  // callee at 0x41dce0
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a reference places, and where.
struct OBJ_REFR
{
    TESNPC*  objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "placement data size");

class TESObjectCELL;

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    // This reference as an actor when its form type says it is one, otherwise null.
    const Actor* AsActor() const;

    std::uint8_t   unk20[0x20];   // 20
    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk90;         // 90
    std::uint16_t  refScale;      // 98
    std::int8_t    modelState;    // 9A
    bool           preDestroyed;  // 9B
    std::uint32_t  unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "reference scale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual bool IsInFaction(const TESFaction*) const;  // F9

    // Whether the factions of this actor let the crime of the criminal against the target pass.
    bool IgnoresCrime(CRIME_TYPE a_crimeType, const Actor* a_criminal, const TESObjectREFR* a_crimeTarget,
                      std::int32_t a_crimeCost) const;

    // Whether the price of the crime, with the favor cost of the target, is enough for this actor's relationship to the player.
    bool IsOfferEnoughFromPlayer(const TESObjectREFR* a_crimeTarget, std::int32_t a_crimeCost) const;

    // The faction that crimes against the actor are reported to; a commanded actor has none.
    TESFaction* GetCrimeFactionOverride() const
    {
        TESFaction* reportedTo = nullptr;
        if (!isCommandedActor) {
            const ExtraFactionChanges* const changes = extraList.GetFactionChanges();
            if (changes) {
                reportedTo = changes->crimeFaction;
            }
            if (!reportedTo && !(changes && changes->removeCrimeFaction) && data.objectReference) {
                reportedTo = data.objectReference->crimeFaction;
            }
        }
        return reportedTo;
    }

    std::uint8_t  unk0C0[0x144];         // 0C0
    std::uint16_t unk204;                // 204
    bool          isCommandedActor : 1;  // 206, bit 0
};
static_assert(offsetof(Actor, unk0C0) == 0xC0, "actor base classes size");
static_assert(offsetof(Actor, unk204) == 0x204, "actor flags offset");

inline const Actor* TESObjectREFR::AsActor() const
{
    return formType == FormType::ActorCharacter ? static_cast<const Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    bool IsOfferEnough758680(const Actor* a_otherActor, std::uint32_t a_crimeCost);  // callee at 0x758680
};

// A reference-counting smart pointer; only read here.
template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* operator->() const { return pointer; }
    operator T*() const { return pointer; }

    T* pointer;  // 00
};

extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778

inline bool Actor::IsOfferEnoughFromPlayer(const TESObjectREFR* a_crimeTarget, std::int32_t a_crimeCost) const
{
    std::int32_t cost = a_crimeCost;
    if (a_crimeTarget) {
        cost += static_cast<std::int32_t>(a_crimeTarget->extraList.GetFavorCost());
    }
    const std::int32_t price = static_cast<std::int32_t>(AiFormulas::ApplySpeechCraftFavorModifier(
        static_cast<float>(cost), g_player3230778->GetActorValue(ActorValue::kSpeech)));
    return g_player3230778->IsOfferEnough758680(this, std::max(price, 1));
}

// Whether one faction lets a crime pass: it does not report crimes against its own members, or it ignores
// this type of crime and the victim is not a member.
inline bool FactionIgnoresCrime(TESFaction* const& a_checkedFaction, CRIME_TYPE a_crimeType, const Actor* a_victim)
{
    return (a_victim && !a_checkedFaction->ReportsCrimesAgainstMembers() && a_victim->IsInFaction(a_checkedFaction)) ||
           (a_checkedFaction->IgnoresCrimeType(a_crimeType) && (!a_victim || !a_victim->IsInFaction(a_checkedFaction)));
}
