// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the included skyrim/magic/ActiveEffect_5bbc00.h and the headers it includes, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4330 SummonCreatureEffect::LoadGame
// ActiveEffect, ActiveEffect::LoadGame, hitEffectController, Actor, kActiveEffectLoadContext, ReadFormAs, HandleOf, AutoMemContext, BGSLoadFormBuffer, LoadValue, LoadDataEndian, ReferenceEffect, controller, SimpleAnimationGraphManagerHolder, BSAnimationGraphEvent, BGSArtObject, BSTEventSink, BSTEventSource, BSEventNotifyControl, NiAVObject, NiPoint3, NiPointer: from skyrim/magic/ActiveEffect_5bbc00.h, bscore/AutoMemContext.h, skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h, skyrim_shared/tempeffects/ReferenceEffect_36d190.h, skyrim_shared/refs/TESObjectREFR_36d190.h, skyrim_shared/refs/TESObjectREFR_785fe0.h, declarations/BSTEventSink.h, gamebryo/nimain/NiAVObject_6a30c0.h, gamebryo/nimain/NiPoint3_7ab700.h and gamebryo/nimain/NiPointer_2df840.h, labelled there
// SummonCreatureEffect::LoadGame, SummonCreatureEffect::location, rotation, commandedActor, a_buf, summonPlacementEffect, unkAC, unkB8, unkB9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonPlacementEffect: EXE_RTTI STANDIN; the merged SummonPlacementEffect_5e5120.h, which compares the constructor, has ReferenceEffect as a stub without LoadGame and controller
// SummonPlacementEffect::location, cloneTask, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// artObject, artObject3D, loadedDataSubBuffer, animationComplete: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged SummonPlacementEffect_5e5120.h
// SummonCreatureEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged SummonCreatureEffect_5e3a50.h declares it on ActiveEffect_5bd8f0.h, which cannot stand beside TESObjectREFR_36d190.h, and has unkBA as a 16-bit word, of which the saved game holds one byte
// unk7C, unkBA: GUESS(low)
// effect, hasEffect, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActiveEffect_5bbc00.h"

// The effect at the place where a creature is summoned.
class SummonPlacementEffect : public ReferenceEffect,                     // 00
                              public SimpleAnimationGraphManagerHolder,   // 48
                              public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the table at 60

    SummonPlacementEffect();  // callee at 0x5e5120

    BGSArtObject*         artObject;            // 68
    NiPoint3              location;             // 70
    std::uint32_t         unk7C;                // 7C
    NiPointer<NiAVObject> artObject3D;          // 80
    void*                 loadedDataSubBuffer;  // 88
    void*                 cloneTask;            // 90
    bool                  animationComplete;    // 98
};
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");

// Partial view of the effect.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 09, compared: 0x5e4330

    float                            location[3];            // 90
    float                            rotation[3];            // 9C
    std::uint32_t                    commandedActor;         // A8
    std::uint32_t                    unkAC;                  // AC
    NiPointer<SummonPlacementEffect> summonPlacementEffect;  // B0
    bool                             unkB8;                  // B8
    bool                             unkB9;                  // B9
    bool                             unkBA;                  // BA
};
