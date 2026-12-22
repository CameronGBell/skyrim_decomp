// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapZoomHandler, MapMenu998ff0, MapMenu998ff0::IncRefCF31E0, MapMenu998ff0::DecRefCF3250, MapMenu998ff0::AdjustZoom558DB0, MapMenu998ff0::unk00, MapMenuPtr998ff0, MapMenuPtr998ff0::MapMenuPtr998ff0, MapMenuPtr998ff0::~MapMenuPtr998ff0, MapMenuPtr998ff0::ptr, ButtonEvent998ff0, ButtonEvent998ff0::GetUserEvent, ButtonEvent998ff0::id08, ButtonEvent998ff0::unk0C, ButtonEvent998ff0::value28, ControlMap998ff0, ControlMap998ff0::unk00, ControlMap998ff0::zoomOut1F0, g_controlMap998ff0, g_zoomScaleA998ff0, g_zoomScaleB998ff0, MapZoomHandler::unk00, MapZoomHandler::menu10, a_delta, a_ptr, a_event: GUESS(low)
// MapZoomHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct ZoomArea998ff0
{
    void AdjustZoom558DB0(float a_delta);
};

struct MapMenu998ff0
{
    void IncRefCF31E0();
    void DecRefCF3250();

    std::uint8_t unk00[0x304A0];  // 00000
    ZoomArea998ff0 zoomArea304A0; // 304A0
};
static_assert(offsetof(MapMenu998ff0, zoomArea304A0) == 0x304A0, "zoomArea304A0 offset");

struct MapMenuPtr998ff0
{
    explicit MapMenuPtr998ff0(MapMenu998ff0* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCF31E0();
        }
        ptr = a_ptr;
    }

    ~MapMenuPtr998ff0()
    {
        if (ptr) {
            ptr->DecRefCF3250();
        }
    }

    MapMenu998ff0* ptr;  // 00
};

struct ButtonEvent998ff0
{
    virtual ~ButtonEvent998ff0();
    virtual void Slot01();
    virtual const void* const* GetUserEvent() const;

    std::uint32_t id08;        // 08
    std::uint8_t unk0C[0x1C];  // 0C
    float value28;             // 28
};
static_assert(offsetof(ButtonEvent998ff0, id08) == 0x08, "id08 offset");
static_assert(offsetof(ButtonEvent998ff0, value28) == 0x28, "value28 offset");

struct ControlMap998ff0
{
    std::uint8_t unk00[0x1F0];  // 000
    const void* zoomOut1F0;     // 1F0
};
static_assert(offsetof(ControlMap998ff0, zoomOut1F0) == 0x1F0, "zoomOut1F0 offset");

extern ControlMap998ff0* g_controlMap998ff0;
extern float g_zoomScaleA998ff0;
extern float g_zoomScaleB998ff0;

class MapZoomHandler
{
public:
    bool ProcessButton(ButtonEvent998ff0* a_event);  // compared: 0x998ff0

    std::uint8_t unk00[0x10];  // 00
    MapMenu998ff0* menu10;     // 10
};
static_assert(offsetof(MapZoomHandler, menu10) == 0x10, "menu10 offset");
