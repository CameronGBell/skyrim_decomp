// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager, UI3DSceneManager::SetCameraFOV, NiCamera, NiFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// SetViewFrustum, g_nearClip, g_farClip, g_screenWidth, g_screenHeight, left, right, top, bottom, nearPlane, farPlane, ortho, unk00, maxFarNearRatio, camera20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiFrustum
{
    explicit NiFrustum(bool a_ortho);  // external: 0xef89d0

    float left;       // 00
    float right;      // 04
    float top;        // 08
    float bottom;     // 0C
    float nearPlane;  // 10
    float farPlane;   // 14
    bool  ortho;      // 18
};
static_assert(offsetof(NiFrustum, nearPlane) == 0x10, "NiFrustum::nearPlane offset");
static_assert(offsetof(NiFrustum, farPlane) == 0x14, "NiFrustum::farPlane offset");
static_assert(offsetof(NiFrustum, ortho) == 0x18, "NiFrustum::ortho offset");

class NiCamera
{
public:
    void SetViewFrustum(const NiFrustum& a_frustum);  // external: 0xeefae0

    std::uint8_t unk00[0x170];     // 00
    float        maxFarNearRatio;  // 170
};
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "NiCamera::maxFarNearRatio offset");

extern float         g_nearClip;      // external: 0x20bbe18
extern float         g_farClip;       // external: 0x20bbe30
extern std::uint32_t g_screenWidth;   // external: 0x33363c4
extern std::uint32_t g_screenHeight;  // external: 0x33363c8

// Manages the 3D UI scene camera and updates its perspective view frustum from a field-of-view angle.
class UI3DSceneManager
{
public:
    void SetCameraFOV(float a_fov);  // compared: 0x98b1d0

    std::uint8_t unk00[0x20];  // 00
    NiCamera*    camera20;     // 20
};
static_assert(offsetof(UI3DSceneManager, camera20) == 0x20, "UI3DSceneManager::camera20 offset");
