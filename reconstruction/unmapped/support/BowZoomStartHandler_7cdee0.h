// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BowZoomStartHandler, BSTimer, BSTimer::SetGlobalTimeMultiplier, HandleEntryPoint, PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// BowZoomStartHandler::Handle_140722240: STANDIN GUESS(low)
// ZoomCamera, ZoomActorValueOwner, ZoomWeapon, ZoomActor, ZoomUiState, g_zoomCamera, g_zoomTimer, g_zoomUiState, g_zoomPlayerActor, g_zoomPlayerSingleton, g_zoomSpeedEpsilon: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct ZoomCamera
{
    std::uint8_t unk00[0x20];
    std::uint32_t cameraFlag20;
    std::uint8_t unk24[0x5C];
    float zoomSpeed80;
};
static_assert(offsetof(ZoomCamera, cameraFlag20) == 0x20, "ZoomCamera::cameraFlag20 offset");
static_assert(offsetof(ZoomCamera, zoomSpeed80) == 0x80, "ZoomCamera::zoomSpeed80 offset");

class ZoomActorValueOwner
{
public:
    virtual ~ZoomActorValueOwner();
    virtual float GetActorValue(std::uint32_t a_av);
};

struct ZoomWeapon;

class ZoomActor
{
public:
    ZoomWeapon* GetEquippedWeapon(bool a_leftHand);
    void NotifyZoomState(std::uint32_t a_code, bool a_flag);

    std::uint8_t unk00[0xB8];
    ZoomActorValueOwner actorValueOwner;
};
static_assert(offsetof(ZoomActor, actorValueOwner) == 0xB8, "ZoomActor::actorValueOwner offset");

class BSTimer
{
public:
    void SetGlobalTimeMultiplier(float a_multiplier, bool a_now);
};

struct ZoomUiState
{
    std::uint8_t unk00[0x161];
    bool zoomActive161;
};
static_assert(offsetof(ZoomUiState, zoomActive161) == 0x161, "ZoomUiState::zoomActive161 offset");

class PlayerCharacter
{
public:
    void NotifyZoomEvent(std::uint32_t a_code, bool a_flag);
};

void HandleEntryPoint(std::uint32_t a_entryPoint, ZoomActor* a_actor, ZoomWeapon* a_weapon, float* a_outValue);

extern ZoomCamera* g_zoomCamera;
extern BSTimer g_zoomTimer;
extern ZoomUiState* g_zoomUiState;
extern ZoomActor* g_zoomPlayerActor;
extern PlayerCharacter* g_zoomPlayerSingleton;
extern const float g_zoomSpeedEpsilon;

class BowZoomStartHandler
{
public:
    bool Handle_140722240(ZoomActor* a_actor, void* a_tag);  // compared: 0x7cdee0
};
