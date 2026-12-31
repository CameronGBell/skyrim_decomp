// Source exposure: mixed (community declarations, sibling shape and the pinned image listing).
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSActionData.h
// BGSActionData, ActionInput, ActionOutput, BSFixedString, ~ActionInput, source, target, action, unk20, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, Clone, Process, GetSourceActorState, Unk_02, GetSourceSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSActionData::~BGSActionData: SIBLING(fo4-private@1b765c70, author-permission)
// TESObjectREFR, BGSAction, TESIdleForm, ActorState, BGSAnimationSequencer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "ActionInput_2401f0.h"

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData();
    ~BGSActionData() override {}  // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t pad5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");
