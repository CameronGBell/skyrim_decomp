// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HUDChargeMeter, HUDChargeMeter::Update_140881CC0: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDChargeMeterHasBit, flags, bit, HUDChargeMeterValue, Kind, Boolean, Number, DisplayObject, owner, type, object, number, flag, SetNumber, SetFlag, ClearManaged, HUDChargeMeterRelease, HUDChargeMeterInvoke, g_HUDChargeMeterMethod, g_HUDChargeMeterLeft, g_HUDChargeMeterRight, g_HUDChargeMeterRefresh, g_HUDChargeMeterLeftEnabled, HUDChargeMeterDevice, devicePrefix, mode, Release, HUDChargeMeterHandle, device, g_HUDChargeMeterManager, HUDChargeMeterAcquire, meterPrefix, display, lastCharge: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

// Check a flag by its position in the value type.
inline bool HUDChargeMeterHasBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct HUDChargeMeterValue
{
    enum Kind : unsigned { Boolean = 2, Number = 3, DisplayObject = 8 };
    void* owner;
    unsigned type;
    union {
        void* object;
        double number;
        bool flag;
    };

    HUDChargeMeterValue();
    ~HUDChargeMeterValue();
    void SetNumber(double);
    void SetFlag(bool);
    void ClearManaged();
};

void HUDChargeMeterRelease(void*, HUDChargeMeterValue*, void*);

// Release any managed payload before replacing the value.
inline void HUDChargeMeterValue::ClearManaged()
{
    if (HUDChargeMeterHasBit(type, 6)) {
        HUDChargeMeterRelease(owner, this, object);
        owner = nullptr;
    }
}

void HUDChargeMeterInvoke(void*, void*, void*, const char*, HUDChargeMeterValue*, std::size_t, bool);
extern const char g_HUDChargeMeterMethod[];
extern float g_HUDChargeMeterLeft;
extern float g_HUDChargeMeterRight;
extern bool g_HUDChargeMeterRefresh;
extern bool g_HUDChargeMeterLeftEnabled;

struct HUDChargeMeterDevice
{
    std::uint8_t devicePrefix[0x18];
    std::uint8_t mode;
    void Release();
};

struct HUDChargeMeterHandle
{
    HUDChargeMeterDevice* device;

// Drop the acquired device reference at the end of the update.
    ~HUDChargeMeterHandle()
    {
        if (device) {
            device->Release();
        }
    }
};

extern void* g_HUDChargeMeterManager;
void HUDChargeMeterAcquire(void*, HUDChargeMeterHandle*, unsigned);

class HUDChargeMeter
{
public:
    std::uint8_t meterPrefix[0x10];
    HUDChargeMeterValue display;
    float lastCharge[2];
    void Update_140881CC0();
};
static_assert(sizeof(HUDChargeMeter) == 0x30, "HUDChargeMeter size");
