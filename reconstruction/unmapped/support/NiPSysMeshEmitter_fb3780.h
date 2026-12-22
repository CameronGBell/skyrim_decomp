// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiPSysMeshEmitter, NiPSysMeshEmitter::NiPSysMeshEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshEmitterBase, MeshEmitterVec3, MeshEmitterGeomArrayBase, MeshEmitterGeomArray, MeshEmitterPrimArrayBase, MeshEmitterPrimArray, ReserveMeshEntries, gDefaultEmitAxis, unk08, entries, maxSize, size, freeIdx, growBy, geomArray, primArray, fieldA0, emitAxis, x, y, z, unkB4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void** ReserveMeshEntries(std::uint32_t count);

struct MeshEmitterVec3
{
    MeshEmitterVec3() = default;
    MeshEmitterVec3(const MeshEmitterVec3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(MeshEmitterVec3) == 0x0C, "MeshEmitterVec3 size");

extern const MeshEmitterVec3 gDefaultEmitAxis;

class MeshEmitterBase
{
public:
    MeshEmitterBase();
    virtual ~MeshEmitterBase();

    std::uint8_t unk08[0x68];
};
static_assert(sizeof(MeshEmitterBase) == 0x70, "MeshEmitterBase size");

class MeshEmitterGeomArrayBase
{
public:
    MeshEmitterGeomArrayBase(std::uint32_t initialSize, std::uint32_t growStep)
    {
        maxSize = static_cast<std::uint16_t>(initialSize);
        growBy = static_cast<std::uint16_t>(growStep);
        size = 0;
        freeIdx = 0;
        if (maxSize > 0) {
            entries = ReserveMeshEntries(maxSize);
        } else {
            entries = nullptr;
        }
    }

    virtual ~MeshEmitterGeomArrayBase();

    void** entries;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t freeIdx;
    std::uint16_t growBy;
};
static_assert(offsetof(MeshEmitterGeomArrayBase, entries) == 0x08, "MeshEmitterGeomArrayBase::entries offset");
static_assert(offsetof(MeshEmitterGeomArrayBase, maxSize) == 0x10, "MeshEmitterGeomArrayBase::maxSize offset");
static_assert(offsetof(MeshEmitterGeomArrayBase, size) == 0x12, "MeshEmitterGeomArrayBase::size offset");
static_assert(offsetof(MeshEmitterGeomArrayBase, freeIdx) == 0x14, "MeshEmitterGeomArrayBase::freeIdx offset");
static_assert(offsetof(MeshEmitterGeomArrayBase, growBy) == 0x16, "MeshEmitterGeomArrayBase::growBy offset");
static_assert(sizeof(MeshEmitterGeomArrayBase) == 0x18, "MeshEmitterGeomArrayBase size");

class MeshEmitterGeomArray : public MeshEmitterGeomArrayBase
{
public:
    MeshEmitterGeomArray(std::uint32_t initialSize, std::uint32_t growStep)
        : MeshEmitterGeomArrayBase(initialSize, growStep)
    {
    }

    ~MeshEmitterGeomArray() override;
};
static_assert(sizeof(MeshEmitterGeomArray) == 0x18, "MeshEmitterGeomArray size");

class MeshEmitterPrimArrayBase
{
public:
    MeshEmitterPrimArrayBase(std::uint32_t initialSize, std::uint32_t growStep)
    {
        maxSize = static_cast<std::uint16_t>(initialSize);
        growBy = static_cast<std::uint16_t>(growStep);
        size = 0;
        freeIdx = 0;
        if (maxSize > 0) {
            entries = ReserveMeshEntries(maxSize);
        } else {
            entries = nullptr;
        }
    }

    virtual ~MeshEmitterPrimArrayBase();

    void** entries;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t freeIdx;
    std::uint16_t growBy;
};
static_assert(sizeof(MeshEmitterPrimArrayBase) == 0x18, "MeshEmitterPrimArrayBase size");

class MeshEmitterPrimArray : public MeshEmitterPrimArrayBase
{
public:
    MeshEmitterPrimArray(std::uint32_t initialSize, std::uint32_t growStep)
        : MeshEmitterPrimArrayBase(initialSize, growStep)
    {
    }

    ~MeshEmitterPrimArray() override;
};
static_assert(sizeof(MeshEmitterPrimArray) == 0x18, "MeshEmitterPrimArray size");

class NiPSysMeshEmitter : public MeshEmitterBase
{
public:
    NiPSysMeshEmitter();  // compared: 0xfb3780
    ~NiPSysMeshEmitter() override;

    MeshEmitterGeomArray geomArray;
    MeshEmitterPrimArray primArray;
    void* fieldA0;
    MeshEmitterVec3 emitAxis;
    std::uint32_t unkB4;
};
static_assert(offsetof(NiPSysMeshEmitter, geomArray) == 0x70, "NiPSysMeshEmitter::geomArray offset");
static_assert(offsetof(NiPSysMeshEmitter, primArray) == 0x88, "NiPSysMeshEmitter::primArray offset");
static_assert(offsetof(NiPSysMeshEmitter, fieldA0) == 0xA0, "NiPSysMeshEmitter::fieldA0 offset");
static_assert(offsetof(NiPSysMeshEmitter, emitAxis) == 0xA8, "NiPSysMeshEmitter::emitAxis offset");
static_assert(sizeof(NiPSysMeshEmitter) == 0xB8, "NiPSysMeshEmitter size");
