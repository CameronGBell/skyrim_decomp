// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysPlanarCollider, NiPSysPlanarCollider::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectVtbl_fb5ca0, NiObject_fb5ca0, NiPSysColliderBase_fb5ca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysPlanarCollider;

struct NiObject_fb5ca0;

struct NiObjectVtbl_fb5ca0
{
    std::uint8_t unk00[0xE0];                                              // 00
    bool (*isEqual)(NiObject_fb5ca0* a_self, NiObject_fb5ca0* a_other);    // E0
};
static_assert(offsetof(NiObjectVtbl_fb5ca0, isEqual) == 0xE0, "isEqual offset");

struct NiObject_fb5ca0
{
    NiObjectVtbl_fb5ca0* vtbl;  // 00
};

struct NiPSysColliderBase_fb5ca0
{
    bool BaseIsEqual(NiPSysColliderBase_fb5ca0* a_other);  // 0xfc1e20

    std::uint8_t unk00[0x40];    // 00
    NiObject_fb5ca0* object40;   // 40
};
static_assert(offsetof(NiPSysColliderBase_fb5ca0, object40) == 0x40, "object40 offset");

class NiPSysPlanarCollider : public NiPSysColliderBase_fb5ca0
{
public:
    bool IsEqual(NiPSysPlanarCollider* a_other);  // compared: 0xfb5ca0

    float val48;  // 48
    float val4C;  // 4C
    float val50;  // 50
    float val54;  // 54
    float val58;  // 58
    float val5C;  // 5C
    float val60;  // 60
    float val64;  // 64
};
static_assert(offsetof(NiPSysPlanarCollider, val48) == 0x48, "val48 offset");
static_assert(offsetof(NiPSysPlanarCollider, val64) == 0x64, "val64 offset");
static_assert(sizeof(NiPSysPlanarCollider) == 0x68, "NiPSysPlanarCollider size");
