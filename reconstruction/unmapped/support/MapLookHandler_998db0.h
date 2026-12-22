// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// MapLookHandler, MapLookHandler::ProcessMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
// MouseMoveEvent998db0, Vec2_998db0, UiScale998db0, Camera998db0, TargetObj998db0, RefPtr998db0, g_uiScale998db0, g_mouseScale998db0, Function7aeba0, Function558d60, AddRef998db0, Release998db0, dx28, dy2C, camera304A0, target10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2_998db0
{
    float x;
    float y;
};
static_assert(sizeof(Vec2_998db0) == 0x08, "Vec2_998db0 size");

struct MouseMoveEvent998db0
{
    std::uint8_t unk00[0x28];
    std::int32_t dx28;
    std::int32_t dy2C;
};
static_assert(offsetof(MouseMoveEvent998db0, dx28) == 0x28, "MouseMoveEvent998db0::dx28 offset");
static_assert(offsetof(MouseMoveEvent998db0, dy2C) == 0x2C, "MouseMoveEvent998db0::dy2C offset");

struct UiScale998db0
{
    void Function7aeba0(Vec2_998db0* a_delta);
};

extern UiScale998db0* g_uiScale998db0;
extern const float g_mouseScale998db0;

struct Camera998db0
{
    void Function558d60(float a_dy, float a_dx);
};

struct TargetObj998db0
{
    void AddRef998db0();
    void Release998db0();

    std::uint8_t unk00[0x304A0];
    Camera998db0 camera304A0;
};
static_assert(offsetof(TargetObj998db0, camera304A0) == 0x304A0, "TargetObj998db0::camera304A0 offset");

struct RefPtr998db0
{
    static inline RefPtr998db0 Retain(TargetObj998db0* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef998db0();
        }
        return RefPtr998db0(a_ptr);
    }

    inline explicit RefPtr998db0(TargetObj998db0* a_ptr)
        : ptr(a_ptr)
    {
    }

    inline ~RefPtr998db0()
    {
        if (ptr != nullptr) {
            ptr->Release998db0();
        }
    }

    TargetObj998db0* ptr;
};
static_assert(sizeof(RefPtr998db0) == 0x08, "RefPtr998db0 size");

class MapLookHandler
{
public:
    bool ProcessMouseMove(MouseMoveEvent998db0* a_event);

    std::uint8_t unk00[0x10];
    TargetObj998db0* target10;
};
static_assert(offsetof(MapLookHandler, target10) == 0x10, "MapLookHandler::target10 offset");
