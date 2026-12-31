// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the class layout as in the merged skyrim_shared/world/BGSLocation_33a2c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// BaseFormComponent, BaseFormComponent::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, ::pad1B, ::pad1C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the TESForm slots 04 and up are not declared, this unit calls none
// TESFileContainer, TESFileContainer::array, TESFileArray, TESFileArray::data, ::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout read as in the shared TESForm header
// TESFile: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); opaque, only used by pointer
// TESFullName, TESFullName::GetFullNameLength, ::GetFullName, ::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one pooled string pointer
// BGSKeywordForm, BGSKeywordForm::HasKeyword, ::GetDefaultKeyword, ::keywords, ::numKeywords, ::pad14: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword, BGSMusicType, TESFaction, Actor, BGSLocationRefType, QueuedPromoteLocationReferencesTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque, only used by pointer
// BSTArray::pad0C, BSTArray::pad14: GUESS(low); alignment padding after the 32-bit capacity and size
// BSTArray, BSTArray::data, ::capacity, ::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout (data, capacity, size) read from the shared quest header, NG wraps it in an allocator
// UnloadedRefData, UnloadedRefData::CellKey, SpecialRefData, UniqueNPCData, OverrideData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); OverrideData is opaque, only a pointer to it is a member
// BGSLocation, BGSLocation::KEYWORD_DATA, ::parentLoc, ::unreportedCrimeFaction, ::musicType, ::worldLocMarker, ::worldLocRadius, ::horseLocMarker, ::pad6C, ::specialRefs, ::uniqueNPCs, ::overrideData, ::promoteRefsTask, ::promotedRefs, ::loadedCount, ::fileOffset, ::keywordData, ::lastChecked, ::cleared, ::everCleared, ::padEE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::promoteRefsTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares NiPointer, a raw pointer here
// BGSLocation::worldLocMarker, ::horseLocMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares ObjectRefHandle, a 32-bit integer here
// TESForm::AddChange, a_changeFlags, BSMusicEvent, BSMusicEvent::MUSIC_MESSAGE_TYPE, BSMusicEvent::MUSIC_MESSAGE_TYPE::kAdd, BSMusicEvent::musicType, BSMusicEvent::msgType, BSIMusicType, BGSMusicType, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSTEventSource::SendEvent, LocationCleared, LocationCleared::Event, a_event, a_eventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocationCleared::GetEventSource, isCellReset: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation::Function29a9c0, BGSLocation::kChangeCleared, TESForm::Slot04 to TESForm::Slot09, TESObjectCELL, TESObjectCELL::isCellReset, Function154440, Function29ade0, Function29b0b0, Pair29b0b0, Pair29b0b0::first, Pair29b0b0::second, g_musicEventSink31a57a0, BGSMusicType::AsMusicType, kDefaultBossRefType, kDefaultClearedKeyword, kDefaultClearedMusic, a_currentHours, a_force, a_formID, a_result, a_index, a_lastReset, a_cleared, elapsedHours, wasCleared, bossType, total, clearedCount, entry, info, stillCleared, music, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class BGSMusicType;
class TESFaction;
class Actor;
class BGSLocationRefType;
class QueuedPromoteLocationReferencesTask;
class BGSLocation;
class TESFile;
class OverrideData;

class BaseFormComponent {
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

struct TESFileArray {
    TESFile**     data;  // 00
    std::uint32_t size;  // 08
};

class TESFileContainer {
public:
    TESFileArray* array;  // 00
};

class TESForm : public BaseFormComponent {
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    // members
    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    std::uint32_t    formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    std::uint8_t     formType;         // 1A
    std::uint8_t     pad1B;            // 1B
    std::uint32_t    pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "layout");

class BSFixedString {
public:
    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "layout");

class TESFullName : public BaseFormComponent {
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    // members
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "layout");

class BGSKeywordForm : public BaseFormComponent {
public:
    ~BGSKeywordForm() override;                                     // 00
    void InitializeDataComponent() override;                        // 01
    void ClearDataComponent() override;                             // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;          // 03
    virtual bool        HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                  // 05

    // members
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t pad14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "layout");

template <class T>
class BSTArray {
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "layout");

struct UnloadedRefData {
    union CellKey {
        std::uint32_t raw;
    };

    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    CellKey       cellKey;        // 8
};
static_assert(sizeof(UnloadedRefData) == 0xC, "layout");

struct SpecialRefData {
    BGSLocationRefType* type;     // 00
    UnloadedRefData     refData;  // 08
    std::uint32_t       pad14;    // 14
};
static_assert(sizeof(SpecialRefData) == 0x18, "layout");

struct UniqueNPCData {
    Actor*        actor;      // 00
    std::uint32_t refID;      // 08
    std::uint32_t pad0C;      // 0C
    BGSLocation*  editorLoc;  // 10
};
static_assert(sizeof(UniqueNPCData) == 0x18, "layout");

class BGSLocation :
    public TESForm,        // 00
    public TESFullName,    // 20
    public BGSKeywordForm  // 30
{
public:
    struct KEYWORD_DATA {
        BGSKeyword*   keyword;  // 00
        float         data;     // 08
        std::uint32_t pad0C;    // 0C
    };
    static_assert(sizeof(KEYWORD_DATA) == 0x10, "layout");

    // Guess: the change flag that records the cleared state in a save.
    static constexpr std::uint32_t kChangeCleared = 0x80000000;

    // Recounts the cleared state at the given game hour unless it was counted at that hour already, and
    // announces a location that has just become cleared.
    bool Function29a9c0(std::uint32_t a_currentHours, bool a_force);  // compared: 0x29a9c0

    // members
    BGSLocation*                          parentLoc;               // 48
    TESFaction*                           unreportedCrimeFaction;  // 50
    BGSMusicType*                         musicType;               // 58
    std::uint32_t                         worldLocMarker;          // 60
    float                                 worldLocRadius;          // 64
    std::uint32_t                         horseLocMarker;          // 68
    std::uint32_t                         pad6C;                   // 6C
    BSTArray<SpecialRefData>              specialRefs;             // 70
    BSTArray<UniqueNPCData>               uniqueNPCs;              // 88
    OverrideData*                         overrideData;            // A0
    QueuedPromoteLocationReferencesTask*  promoteRefsTask;         // A8
    BSTArray<std::uint32_t>               promotedRefs;            // B0
    volatile std::int32_t                 loadedCount;             // C8
    std::uint32_t                         fileOffset;              // CC
    BSTArray<KEYWORD_DATA>                keywordData;             // D0
    std::uint32_t                         lastChecked;             // E8
    bool                                  cleared;                 // EC
    bool                                  everCleared;             // ED
    std::uint16_t                         padEE;                   // EE
};
static_assert(sizeof(BGSLocation) == 0xF0, "layout");

static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation::specialRefs offset");
static_assert(offsetof(BGSLocation, lastChecked) == 0xE8, "BGSLocation::lastChecked offset");

// The form the default object table holds at an index; callee at 0x154440.
TESForm* Function154440(int a_index);

// Guess: the indices of the location boss reference type, the cleared keyword and the music type
// played when a location is cleared in the default object table.
constexpr int kDefaultBossRefType = 0x22;
constexpr int kDefaultClearedKeyword = 0xD5;
constexpr int kDefaultClearedMusic = 0xD;

// Guess: whether the reference with this form id no longer counts for the cleared state; callee at 0x29ade0.
bool Function29ade0(std::uint32_t a_formID);

// What is known about a reference that is not loaded: flags and the hour its cell was last reset.
struct Pair29b0b0
{
    std::uint32_t first;
    std::uint32_t second;
};

// Looks up what is known about an unloaded reference; callee at 0x29b0b0.
bool Function29b0b0(std::uint32_t a_formID, Pair29b0b0* a_result);

class TESObjectCELL
{
public:
    static bool isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared);  // callee at 0x2c4080
};

class BSIMusicType;

// Tells the music manager what to do with a music type.
struct BSMusicEvent
{
    enum class MUSIC_MESSAGE_TYPE
    {
        kAdd
    };

    BSIMusicType*      musicType;  // 00
    MUSIC_MESSAGE_TYPE msgType;    // 08
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                       // 00
    virtual int ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource);  // 01
};

extern BSTEventSink<BSMusicEvent>* g_musicEventSink31a57a0;  // data at 0x31a57a0

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x29d060 for LocationCleared::Event
};

struct LocationCleared
{
    struct Event
    {
    };

    static BSTEventSource<Event>* GetEventSource();  // callee at 0x29d2a0
};

// A music type form: the form, then the music type interface.
class BGSMusicType : public TESForm
{
public:
    BSIMusicType* AsMusicType() { return reinterpret_cast<BSIMusicType*>(reinterpret_cast<std::uint8_t*>(this) + sizeof(TESForm)); }
};
