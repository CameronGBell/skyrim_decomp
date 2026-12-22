// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysPlanarCollider: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary_140D1D470, NiPSysCollider, NiBinaryStream_fb5be0, NiStream_fb5be0, ColliderVec3_fb5be0, Functionedc070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream_fb5be0
{
    using WriteFn = uint32_t (*)(NiBinaryStream_fb5be0*, const void*, uint32_t, uint32_t*, uint32_t);

    uint32_t Write(const void* a_buf, uint32_t a_bytes, uint32_t a_elemSize)
    {
        uint32_t elemSize = a_elemSize;
        uint32_t written = write18(this, a_buf, a_bytes, &elemSize, 1u);
        pos08 += written;
        return written;
    }

    uint8_t unk00[0x08];
    uint32_t pos08;
    uint8_t unk0C[0x0C];
    WriteFn write18;
};

static_assert(offsetof(NiBinaryStream_fb5be0, pos08) == 0x08, "pos08 offset");
static_assert(offsetof(NiBinaryStream_fb5be0, write18) == 0x18, "write18 offset");

class NiStream_fb5be0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void WriteLinkId(void* a_obj);

    uint8_t unk08[0x298];
    NiBinaryStream_fb5be0* binaryStream2A0;
};

static_assert(offsetof(NiStream_fb5be0, binaryStream2A0) == 0x2A0, "binaryStream2A0 offset");

struct ColliderVec3_fb5be0
{
    void Functionedc070(NiStream_fb5be0* a_stream);

    float x;
    float y;
    float z;
};

static_assert(sizeof(ColliderVec3_fb5be0) == 0x0C, "ColliderVec3_fb5be0 size");

class NiPSysCollider
{
public:
    void SaveBinaryBase(NiStream_fb5be0* a_stream);
};

class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    void SaveBinary_140D1D470(NiStream_fb5be0* a_stream);  // compared: 0xfb5be0

    uint8_t unk00[0x40];
    void* field40;
    float field48;
    float field4C;
    ColliderVec3_fb5be0 vec50;
    ColliderVec3_fb5be0 vec5C;
};

static_assert(offsetof(NiPSysPlanarCollider, field40) == 0x40, "field40 offset");
static_assert(offsetof(NiPSysPlanarCollider, field48) == 0x48, "field48 offset");
static_assert(offsetof(NiPSysPlanarCollider, field4C) == 0x4C, "field4C offset");
static_assert(offsetof(NiPSysPlanarCollider, vec50) == 0x50, "vec50 offset");
static_assert(offsetof(NiPSysPlanarCollider, vec5C) == 0x5C, "vec5C offset");
