// Source exposure: mixed (pinned image listing; authorized sibling hints; community name list; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// FreeCameraState: SIBLING(fo4-private@1b765c70, author-permission)
// FreeCameraState::OnExitState: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeCameraState::End: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the inventory name of this slot
// The CrashLogger PDB names the slot OnExitState; the community header declares End() for it.
// TESCameraStateView, PlayerInputHandler, gCameraMover, gCameraState, gZoomSpeed, gZoomTarget, gZoomSpeedDefault, gZoomTargetDefault, gMoverDistanceMin, gMoverDistanceMax, ResetMoverDistance, SetZoomLimits: GUESS(low) STANDIN
#pragma once
#include <cstdint>

// TESCameraStateView: GUESS(low) STANDIN; partial view of the TESCameraState base of FreeCameraState.
class TESCameraStateView
{
public:
    virtual ~TESCameraStateView();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(TESCameraStateView) == 0x20, "TESCameraStateView size");

// PlayerInputHandler: GUESS(low) STANDIN; partial view of the PlayerInputHandler base of FreeCameraState.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();

    std::uint64_t unk08;
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

extern void* gCameraMover;          // RVA 0x31a5698
extern void* gCameraState;          // RVA 0x31a5690
extern float gZoomSpeedDefault;     // RVA 0x3255ac0
extern float gZoomTargetDefault;    // RVA 0x3255ac4
extern float gZoomSpeed;            // RVA 0x20ccdb8
extern float gZoomTarget;           // RVA 0x20b8328
extern std::uint32_t gMoverDistanceMin;  // RVA 0x20ba1e8
extern std::uint32_t gMoverDistanceMax;  // RVA 0x20ba1ec
void ResetMoverDistance(void* a_mover, PlayerInputHandler* a_handler);
void SetZoomLimits(void* a_state, std::uint32_t a_min, std::uint32_t a_max);

class FreeCameraState : public TESCameraStateView, public PlayerInputHandler
{
public:
    void OnExitState();
};
static_assert(sizeof(FreeCameraState) == 0x30, "FreeCameraState is a partial view here");
