// Source exposure: mixed (the pinned image listing; community declarations and the public Fallout siblings through NiPoint3_f23b90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState8fed10: GUESS(low) STANDIN; ThirdPersonState with the members used here
// PlayerCamera8fed10, SmoothTranslation, Function8fa5d0, blockedPosition, returnProgress, g_returnSpeed20ba6a8, g_returnDistanceSquared20ba6c0, g_frameTime3275608, unk*: GUESS(low) STANDIN
// translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class PlayerCamera8fed10
{
public:
    bool Function8fa5d0(NiPoint3& a_position, bool a_unk);  // callee at 0x8fa5d0; guess: moves the position out of walls and returns whether it did
};

extern float g_returnSpeed20ba6a8;            // data at 0x20ba6a8
extern float g_returnDistanceSquared20ba6c0;  // data at 0x20ba6c0
extern float g_frameTime3275608;              // data at 0x3275608

class ThirdPersonState8fed10
{
public:
    // Leads the camera back slowly after something has blocked it.
    void SmoothTranslation();  // compared: 0x8fed10

    // The progress while nothing has to be smoothed.
    static constexpr float kNotReturning = FLT_MAX;

    std::uint8_t        unk00[0x10];      // 00
    PlayerCamera8fed10* camera;           // 10
    std::uint8_t        unk18[0x28];      // 18
    NiPoint3            translation;      // 40
    std::uint8_t        unk4C[0x44];      // 4C
    NiPoint3            blockedPosition;  // 90
    float               returnProgress;   // 9C, from zero to one
};
static_assert(offsetof(ThirdPersonState8fed10, translation) == 0x40, "ThirdPersonState8fed10::translation offset");
static_assert(offsetof(ThirdPersonState8fed10, returnProgress) == 0x9C, "ThirdPersonState8fed10::returnProgress offset");
