// Source exposure: mixed (community declarations, sibling shape and the pinned image listing).
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionOutput, BSFixedString, source, target, action, unk20, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, GetSourceActorState, Unk_02, GetSourceSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, BGSAction, TESIdleForm, ActorState, BGSAnimationSequencer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::unknown24, ActionOutput::unknown14, ActionOutput::unknown2C: GUESS(low); alignment padding
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSActionData.h
#pragma once

#include <cstdint>

class TESObjectREFR;
class BGSAction;
class TESIdleForm;
class ActorState;
class BGSAnimationSequencer;

struct BSFixedString
{
    ~BSFixedString();

    const char* data;  // 00
};

class ActionInput
{
public:
    ActionInput();
    virtual ~ActionInput();  // 00
    virtual ActorState* GetSourceActorState() const;  // 01
    virtual void Unk_02();  // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;  // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction* action;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unknown24;  // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    BSFixedString animEvent;  // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t result;  // 10
    std::uint32_t unknown14;  // 14
    TESIdleForm* sequence;  // 18
    const TESIdleForm* animObjIdle;  // 20
    std::uint32_t sequenceIndex;  // 28
    std::uint32_t unknown2C;  // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");
