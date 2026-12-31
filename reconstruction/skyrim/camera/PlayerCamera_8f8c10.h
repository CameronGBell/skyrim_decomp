// Source exposure: mixed (the pinned image, Fallout 3 sibling, community headers, CrashLogger PDB names).
// Code origin: written from the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations; see Adapted bodies
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, GetFirstPersonNodePosition_14084B030: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::cameraStates, FirstPersonState::firstPersonCameraObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraNode8f8c10, FirstPersonState8f8c10, g_zeroPoint8f8c10, unk00, unkA0: GUESS(low)
// 0x8f8c10 PlayerCamera::GetFirstPersonNodePosition_14084B030
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3, x, y, z: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_2dfa60.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct CameraNode8f8c10
{
    std::uint8_t unk00[0xA0];
    NiPoint3 unkA0;
};

struct FirstPersonState8f8c10
{
    std::uint8_t unk00[0x58];
    CameraNode8f8c10* firstPersonCameraObj;
};

class PlayerCamera
{
public:
    void GetFirstPersonNodePosition_14084B030(NiPoint3& a_out) const;

    std::uint8_t unk00[0xB8];
    FirstPersonState8f8c10* cameraStates[13];
};

extern const NiPoint3 g_zeroPoint8f8c10;

static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(FirstPersonState8f8c10, firstPersonCameraObj) == 0x58, "firstPersonCameraObj offset");
static_assert(offsetof(CameraNode8f8c10, unkA0) == 0xA0, "unkA0 offset");
