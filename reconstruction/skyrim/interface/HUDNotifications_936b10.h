// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies
// Adapted bodies: DisplayInfo::SetAlpha from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:173 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDNotifications, HUDObject: EXE_RTTI
// HUDObject::Update, HUDObject::ProcessMessage, HUDObject::RegisterHUDComponent, HUDNotifications::CleanUp, HUDObject::view, HUDObject::root, HUDNotifications::queue, HUDNotifications::objectives, HUDNotifications::time, HUDNotifications::levelPoints, HUDNotifications::Notification, HUDNotifications::Notification::text, HUDNotifications::Notification::status, HUDNotifications::Notification::sound, HUDNotifications::Notification::objectives, HUDNotifications::Notification::type, HUDNotifications::Notification::quest, HUDNotifications::Notification::word, HUDNotifications::Notification::time, UIMessage, FxDelegateArgs, TESQuest, TESWordOfPower, a_message, a_params, PlayerCharacter, PlayerCharacter::skills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DisplayInfo, DisplayInfo::SetAlpha, a_alpha, DisplayInfo::kAlpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayInterface936b10::RemoveElements, ArrayInterface936b10::GetDisplayInfo, ArrayInterface936b10::SetDisplayInfo, NotificationValue936b10::ClearElements, NotificationValue936b10::GetDisplayInfo, NotificationValue936b10::SetDisplayInfo, a_data, a_info, a_idx, a_count: GUESS(low) STANDIN; the names GFxValue and GFxValue::ObjectInterface have for them in CommonLibSSE-NG (MIT)
// DisplayInfo::x, DisplayInfo::y, DisplayInfo::rotation, DisplayInfo::xScale, DisplayInfo::yScale, DisplayInfo::alpha, DisplayInfo::visible, DisplayInfo::z, DisplayInfo::xRotation, DisplayInfo::yRotation, DisplayInfo::zScale, DisplayInfo::fov, DisplayInfo::view, DisplayInfo::perspective, DisplayInfo::flags, Matrixd02350, questRoot, NotificationValue936b10, ArrayInterface936b10, ObjectiveArray936b10, PlayerSkills, PlayerSkills::Function78dc60, a_experience, a_nextExperience, GetSkills, Interface, every unkNN, every global named after its address: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSString_60b4f0.h"
#include "bscore/PairArray_58eb10.h"
#include "skyrim/interface/IMenu_945050.h"

class FxDelegateArgs;
class TESQuest;
class TESWordOfPower;
class UIMessage;

// A matrix of the interface library.
class Matrixd02350
{
public:
    Matrixd02350();  // callee at 0xd02350

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
};
static_assert(sizeof(Matrixd02350) == 0x40, "Matrixd02350 size");

// How an element of a movie is shown; the flags tell which values are set. Declared again: the merged
// StatsMenu_97fc80.h has it beside another view of the player.
struct DisplayInfo
{
    static constexpr std::uint16_t kAlpha = 1 << 5;

    // Starts with no value set.
    DisplayInfo() : flags(0) {}

    // Sets how opaque the element is.
    void SetAlpha(double a_alpha)
    {
        flags |= kAlpha;
        alpha = a_alpha;
    }

    double        x;            // 00
    double        y;            // 08
    double        rotation;     // 10
    double        xScale;       // 18
    double        yScale;       // 20
    double        alpha;        // 28
    bool          visible;      // 30
    std::uint8_t  unk31;        // 31
    std::uint16_t unk32;        // 32
    std::uint32_t unk34;        // 34
    double        z;            // 38
    double        xRotation;    // 40
    double        yRotation;    // 48
    double        zScale;       // 50
    double        fov;          // 58
    Matrixd02350  view;         // 60
    Matrixd02350  perspective;  // A0
    std::uint16_t flags;        // E0
    std::uint16_t unkE2;        // E2
    std::uint32_t unkE4;        // E4
};
static_assert(offsetof(DisplayInfo, flags) == 0xE0, "DisplayInfo::flags offset");
static_assert(sizeof(DisplayInfo) == 0xE8, "DisplayInfo size");

// The functions of the value interface that the included header leaves out.
class ArrayInterface936b10 : public GFxValue::ObjectInterface
{
public:
    bool RemoveElements(void* a_data, std::uint32_t a_idx, std::int32_t a_count);  // callee at 0xcf6f40; a negative count takes all that follow
    bool GetDisplayInfo(void* a_data, DisplayInfo* a_info) const;                  // callee at 0xcf5500
    bool SetDisplayInfo(void* a_data, const DisplayInfo& a_info);                  // callee at 0xcf7330
};

// A script value that names an array or an element of the movie.
class NotificationValue936b10 : public GFxValue
{
public:
    // Removes all elements of the array.
    bool ClearElements() { return Interface()->RemoveElements(_value.obj, 0, -1); }
    // Reads how the element is shown.
    bool GetDisplayInfo(DisplayInfo* a_info) const { return Interface()->GetDisplayInfo(_value.obj, a_info); }
    // Changes how the element is shown.
    bool SetDisplayInfo(const DisplayInfo& a_info) { return Interface()->SetDisplayInfo(_value.obj, a_info); }

private:
    // The interface with the functions above.
    ArrayInterface936b10* Interface() const { return static_cast<ArrayInterface936b10*>(_objectInterface); }
};

// The objectives of a message. Its destructor frees two strings in each element of 0x20 bytes, so the community
// type, an array of pooled strings, does not fit this image.
class ObjectiveArray936b10 : public PairArrayAllocator, public PairArrayCount
{
public:
    ~ObjectiveArray936b10();  // callee at 0x93b810
};
static_assert(sizeof(ObjectiveArray936b10) == 0x18, "ObjectiveArray936b10 size");

// A part of the head-up display. Declared again: the merged classes come with a movie that has no SetVariable.
class HUDObject
{
public:
    virtual ~HUDObject();                                         // 00
    virtual void Update();                                        // 01
    virtual bool ProcessMessage(UIMessage* a_message);            // 02
    virtual void RegisterHUDComponent(FxDelegateArgs& a_params);  // 03
    virtual void CleanUp();                                       // 04

    GPtr<GFxMovieView> view;  // 08
    GFxValue           root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

// Shows the messages about quests, levels and words of power.
class HUDNotifications : public HUDObject
{
public:
    // One message that waits to be shown.
    struct Notification
    {
        BSString             text;        // 00
        BSString             status;      // 10
        BSFixedString        sound;       // 20
        ObjectiveArray936b10 objectives;  // 28
        std::uint32_t        type;        // 40
        TESQuest*            quest;       // 48
        TESWordOfPower*      word;        // 50
        std::uint32_t        time;        // 58
    };
    static_assert(sizeof(Notification) == 0x60, "HUDNotifications::Notification size");

    void CleanUp() override;  // 04, compared: 0x936b10

    PairArray<Notification> queue;        // 28
    NotificationValue936b10 questRoot;    // 40
    NotificationValue936b10 objectives;   // 58
    std::uint32_t           time;         // 70
    float                   levelPoints;  // 74
};
static_assert(offsetof(HUDNotifications, questRoot) == 0x40, "HUDNotifications::questRoot offset");
static_assert(offsetof(HUDNotifications, levelPoints) == 0x74, "HUDNotifications::levelPoints offset");
static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications size");

// The skills of the player. Partial view: only one function is declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60
};

// The player. Partial view: its bases are part of unk000.
class PlayerCharacter
{
public:
    // The skills with their experience values.
    PlayerSkills* GetSkills() const { return skills; }

    std::uint8_t  unk000[0x9C0];  // 000
    PlayerSkills* skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;        // rva: 0x3230778
extern const char       g_variablePath1976d30[];  // rva: 0x1976d30
extern const char       g_variablePath1976d58[];  // rva: 0x1976d58
extern const char       g_memberFormat1976d80[];  // rva: 0x1976d80
