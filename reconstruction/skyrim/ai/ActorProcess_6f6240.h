// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; sibling names; the image's run-time type information; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, IAnimationGraphManagerHolder, TESObjectREFR, Actor, TESRace: EXE_RTTI; TESObjectREFR, Actor and TESRace are partial views
// HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community headers call the first class AIProcess
// IAnimationGraphManagerHolder::SetGraphVariableFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::race, RACE_DATA, RACE_DATA::flags, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::phonemeTargets: CRASHLOGGER_PDB(59818@2026.10.24)
// LipSynchAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit unmapped/support/LipSynchAnim_242e90.h, partial view
// LipSynchAnim::GetPhonemeWeight, a_frame, a_target: GUESS(low); the merged unit unmapped/support/Obj243ed0.h calls the function GetValue
// ActorProcess::UpdateLipSynch, a_anim, a_actor, HighProcessData::lipSynchTime: GUESS(low); from what the function does
// TESRace::HasFaceGenHead, TESRace::GetPhonemeTargetCount, kFaceGenHeadShift, kFaceGenPhonemeTargets: GUESS(low); the flag is kFaceGenHead in the community headers
// PhonemeTargetArray, PhonemeTargetArray::operator[], a_index: GUESS(low); the element access of the engine array
// g_secondsSinceLastFrame3275608: GUESS(low); as in the merged unit bsscript/GameFunctions_350030.h
// kLipSynchFramesPerSecond, unk*: GUESS(low)
// name: GUESS(low); a BSFixedStringCS because its destructor is the one at 0x1c69f0
// BSFixedString, BSFixedStringCS, BSTArray, TESForm, BSHandleRefObject, BSTEventSink: declared in the included headers and labelled there
// ActorProcess::high, ActorProcess::middleHigh, ActorProcess::middleLow, a_name, a_value, iNumFrames, iStartingFrame, ppPhonemes, uiNumPhonemeTargets: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

struct BSAnimationGraphEvent;

constexpr float kLipSynchFramesPerSecond = 30.0f;

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608

// The lip movement of one line of dialogue: the weight of every phoneme target in every frame.
class LipSynchAnim
{
public:
    // The weight of one phoneme target in one frame, zero outside the animation.
    float GetPhonemeWeight(std::int32_t a_frame, std::int32_t a_target) const;  // callee at 0x243ed0

    std::uint32_t iNumFrames;           // 00
    std::int32_t  iStartingFrame;       // 04
    std::uint32_t uiNumPhonemeTargets;  // 08
    float**       ppPhonemes;           // 10
};
static_assert(offsetof(LipSynchAnim, ppPhonemes) == 0x10, "LipSynchAnim::ppPhonemes offset");

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariableFloat(const BSFixedString& a_name, float a_value);  // callee at 0x5535a0
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

// The names of the behavior graph variables that take the phoneme weights.
class PhonemeTargetArray : public BSTArray<BSFixedString>
{
public:
    const BSFixedString& operator[](std::uint32_t a_index) const { return static_cast<const BSFixedString*>(data)[a_index]; }
};
static_assert(sizeof(PhonemeTargetArray) == 0x18, "PhonemeTargetArray size");

struct RACE_DATA
{
    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

// Partial view: the bases after the form stand among the unnamed members.
class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kFaceGenHeadShift = 1;
    static constexpr std::uint32_t kFaceGenPhonemeTargets = 16;

    // Whether the race has a head made from face parts.
    bool HasFaceGenHead() const { return (data.flags >> kFaceGenHeadShift) & 1; }

    // The number of phoneme targets; a face made from parts has the standard set when the race lists none.
    std::uint32_t GetPhonemeTargetCount() const
    {
        if (phonemeTargets.size == 0 && HasFaceGenHead()) {
            return kFaceGenPhonemeTargets;
        }
        return phonemeTargets.size;
    }

    std::uint64_t      unk020[25];      // 020
    RACE_DATA          data;            // 0E8
    std::uint32_t      unk10C[0xD5];    // 10C
    PhonemeTargetArray phonemeTargets;  // 460
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "TESRace::phonemeTargets offset");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    std::uint64_t unk40[12];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint64_t unk0A0[0x2B];  // 0A0
    TESRace*      race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// What an actor keeps only while the game follows it most closely.
struct HighProcessData
{
    std::uint64_t unk000[0x78];  // 000
    float         lipSynchTime;  // 3C0; seconds since the line began
};
static_assert(offsetof(HighProcessData, lipSynchTime) == 0x3C0, "HighProcessData::lipSynchTime offset");

class ActorProcess
{
public:
    // Moves the lips of the actor one step on; without an animation they return to rest.
    void UpdateLipSynch(const LipSynchAnim* a_anim, Actor* a_actor);  // compared: 0x6f6240

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
