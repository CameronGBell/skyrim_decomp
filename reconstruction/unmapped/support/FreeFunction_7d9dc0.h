// Source exposure: mixed (pinned image, included community declarations and CrashLogger PDB names).
// Code origin: adapted from unmapped/support/FreeFunction_7da400.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestAnimation7d9dc0, ResolveEvent7d9dc0, CollectFiles7d9dc0, AnimationActor7d9dc0, AnimationGraph7d9dc0, AnimationProvider7d9dc0: GUESS(low) STANDIN; the actor supplies an event and an embedded provider
// unk00, provider, count, priority, flags, context, callback, queued, actor, action, graph, event, files, result, Acquire, Unk_00, Unk_01: GUESS(low)
// IdleName, BSFixedString, AnimationFileList7da400, AnimationFileSource31e09f8, AnimationFileManagerSingleton: from included headers, labelled there
#pragma once

#include "FreeFunction_7da400.h"
#include "../../skyrim/ai/movement/MovementMessagePlayIdle_121a590.h"

struct AnimationProvider7d9dc0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual bool Acquire(void*);
};

struct AnimationActor7d9dc0
{
    std::uint64_t unk00[7];           // 00
    AnimationProvider7d9dc0 provider;  // 38
};

struct AnimationGraph7d9dc0
{
    std::uint64_t unk00[3];  // 00
    std::uint32_t count;     // 18
};

bool ResolveEvent7d9dc0(AnimationActor7d9dc0*, const int*, BSFixedString&);
bool CollectFiles7d9dc0(AnimationFileSource31e09f8*, AnimationProvider7d9dc0*, const BSFixedString&,
    AnimationGraph7d9dc0*, AnimationFileList7da400&);
void* RequestAnimation7d9dc0(AnimationActor7d9dc0* actor, const int* action, AnimationGraph7d9dc0* graph,
    unsigned priority, unsigned flags, void* context, void* callback, bool queued);
