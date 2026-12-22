// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SceneGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// SetFOV, SceneCamera, SceneGraphVTable, g_sceneFovScale, g_sceneScreenW, g_sceneScreenH: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_sceneFovScale;
extern std::uint32_t g_sceneScreenW;
extern std::uint32_t g_sceneScreenH;

struct SceneCamera
{
    std::uint8_t unk00[0x184];
    float fovScale184;

    void ApplyFrustum(
        float a_fov,
        float a_nearPlane,
        float a_farPlane,
        std::uint32_t a_width,
        std::uint32_t a_height,
        bool a_flag138,
        bool a_flag5,
        float a_fovScale);
};

static_assert(offsetof(SceneCamera, fovScale184) == 0x184, "layout");

class SceneGraph;

struct SceneGraphVTable
{
    std::uint8_t unk00[0x1F0];
    float (*getFarPlane1F0)(SceneGraph*);
    float (*getNearPlane1F8)(SceneGraph*);
};

static_assert(offsetof(SceneGraphVTable, getFarPlane1F0) == 0x1F0, "layout");
static_assert(offsetof(SceneGraphVTable, getNearPlane1F8) == 0x1F8, "layout");

class SceneGraph
{
public:
    const SceneGraphVTable* vtable00;
    std::uint8_t unk08[0x120];
    SceneCamera* camera128;
    std::uint8_t unk130[0x08];
    bool flag138;
    std::uint8_t unk139[0x03];
    float fov13C;

    void SetFOV(float a_fov, bool a_immediate, SceneCamera* a_camera, bool a_flag5);
};

static_assert(offsetof(SceneGraph, camera128) == 0x128, "layout");
static_assert(offsetof(SceneGraph, flag138) == 0x138, "layout");
static_assert(offsetof(SceneGraph, fov13C) == 0x13C, "layout");
