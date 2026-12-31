// Source exposure: mixed (pinned image listing; community headers; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, middleHigh, high, HighProcessData, MiddleHighProcessData, Data208, unk208, unk28, next, headTracked, headTrackTargetTimer, leftWeaponLastPos, rightWeaponLastPos, lightingProperty, HEAD_TRACK_TYPE, kDefault, kScript, kProcedure, BSLightingShaderProperty, TESForm, unk15E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function6f44c0, AIProcess::Function6f6690, AIProcess::Function6fefa0, AIProcess::Function726200, a_form, a_left, a_point, a_property, unk00, unk164, unk1A8, unk210: GUESS(low) STANDIN; partial views with only the members these functions use
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles the former NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESForm;

class BSLightingShaderProperty : public NiRefObject
{
};

struct HighProcessData
{
    enum HEAD_TRACK_TYPE
    {
        kDefault = 0,
        kScript = 2,
        kProcedure = 5
    };

    // One entry of a list; it is freed with this size.
    struct Data208
    {
        std::uint8_t unk00[0x28];  // 00
        TESForm* unk28;            // 28
        Data208* next;             // 30
    };
    static_assert(sizeof(Data208) == 0x38, "Data208 size");

    std::uint8_t unk00[0x158];     // 000
    bool headTracked[6];           // 158
    std::uint8_t unk15E[2];        // 15E
    float headTrackTargetTimer;    // 160
    std::uint8_t unk164[0x44];     // 164
    std::uint8_t unk1A8[0x60];     // 1A8
    Data208* unk208;               // 208
    std::uint8_t unk210[0xCC];     // 210
    NiPoint3 leftWeaponLastPos;    // 2DC
    NiPoint3 rightWeaponLastPos;   // 2E8
};
static_assert(offsetof(HighProcessData, unk208) == 0x208, "HighProcessData::unk208 offset");
static_assert(offsetof(HighProcessData, leftWeaponLastPos) == 0x2DC, "HighProcessData::leftWeaponLastPos offset");

struct MiddleHighProcessData
{
    std::uint8_t unk00[0x178];                            // 000
    NiPointer<BSLightingShaderProperty> lightingProperty;  // 178
};

// The process of an actor, down to the two data blocks used here.
class AIProcess
{
public:
    void Function6f44c0(TESForm* a_form);                             // compared: 0x6f44c0
    void Function6f6690(bool a_left, const NiPoint3& a_point);        // compared: 0x6f6690
    bool Function6fefa0() const;                                      // compared: 0x6fefa0
    void Function726200(BSLightingShaderProperty* a_property);        // compared: 0x726200

    std::uint8_t unk00[0x8];            // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData* high;              // 10
};
