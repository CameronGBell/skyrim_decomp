// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSSceneActionDialogue, BGSSceneAction, ~BGSSceneAction, LoadSceneAction, Unk_02, Unk_03, ClearFlags, Loops, FacesTarget, GetType, Type, actorID, startPhase, endPhase, flags, unk14, unk15, unk16, index, unk1C, topic, headtrackActorID, loopingMax, loopingMin, unk34, emotionType, emotionValue, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

class TESTopic;

// Partial view: the virtual functions after the last one named here are left out.
class BGSSceneAction
{
public:
    enum class Type;

    virtual ~BGSSceneAction();                     // 00
    virtual bool LoadSceneAction(TESFile* a_mod);  // 01, callee at 0x3aad70
    virtual void Unk_02();                         // 02
    virtual void Unk_03();                         // 03
    virtual void ClearFlags();                     // 04
    virtual bool Loops() const;                    // 05
    virtual bool FacesTarget() const;              // 06
    virtual Type GetType() const = 0;              // 07

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    bool LoadSceneAction(TESFile* a_mod) override;  // 01, compared: 0x3ab2b0

    TESTopic*     topic;             // 20
    std::int32_t  headtrackActorID;  // 28
    float         loopingMax;        // 2C
    float         loopingMin;        // 30
    std::uint32_t unk34;             // 34
    std::uint32_t emotionType;       // 38
    std::uint32_t emotionValue;      // 3C
};
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue size");
