// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Compass, RegisterHUDComponent_1408822A0: CRASHLOGGER_PDB(59818@2026.10.24)
// TestCompassValBit, CompassGfxValue, CompassInitArg, g_compassKey0, g_compassKey1, g_compassKey2, g_compassKey3, g_compassKey4, g_compassKey5, g_compassKey6, g_compassMetrics, InitCompassValue, GetCompassMember, ReleaseCompassValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestCompassValBit(std::uint32_t a_type, std::uint32_t a_bit)
{
    return ((a_type >> a_bit) & 1u) != 0u;
}

struct CompassGfxValue;

void InitCompassValue(CompassGfxValue* a_dst, void* a_src);
bool GetCompassMember(void* a_iface, void* a_data, const char* a_name, CompassGfxValue* a_out, bool a_isDisplayObj);
void ReleaseCompassValue(void* a_iface, CompassGfxValue* a_val, void* a_data);

struct CompassGfxValue
{
    void* iface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    union
    {
        void* data10;
        double number10;
    };

    CompassGfxValue()
        : iface00(nullptr)
        , type08(0u)
    {
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseManaged() noexcept
    {
        if (TestCompassValBit(type08, 6u)) {
            ReleaseCompassValue(iface00, this, data10);
        }
    }

    ~CompassGfxValue()
    {
        ReleaseManaged();
    }

    bool GetMember(const char* a_name, CompassGfxValue* a_out) const
    {
        return GetCompassMember(iface00, data10, a_name, a_out, (type08 & 0x8Fu) == 8u);
    }
};

static_assert(offsetof(CompassGfxValue, type08) == 0x08, "layout");
static_assert(offsetof(CompassGfxValue, data10) == 0x10, "layout");
static_assert(sizeof(CompassGfxValue) == 0x18, "layout");

struct CompassInitArg
{
    std::uint8_t unk00[0x28];
    void* movie28;
};

static_assert(offsetof(CompassInitArg, movie28) == 0x28, "layout");

extern const char g_compassKey0[];
extern const char g_compassKey1[];
extern const char g_compassKey2[];
extern const char g_compassKey3[];
extern const char g_compassKey4[];
extern const char g_compassKey5[];
extern const char g_compassKey6[];
extern std::uint32_t g_compassMetrics[6];

class Compass
{
public:
    std::uint8_t unk00[0x10];
    CompassGfxValue root10;
    CompassGfxValue markerContainer28;

    void RegisterHUDComponent_1408822A0(CompassInitArg* a_arg);
};

static_assert(offsetof(Compass, root10) == 0x10, "layout");
static_assert(offsetof(Compass, markerContainer28) == 0x28, "layout");
