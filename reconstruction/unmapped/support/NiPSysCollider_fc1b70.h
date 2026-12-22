// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiPSysCollider, NiPSysCollider::LoadBinary_140D283F0: CRASHLOGGER_PDB(59818@2026.10.24)
// ColliderBinaryStream, ColliderStream, ColliderObjectBase, ReadFn, ReadValue, LoadLinkID, LoadBinary, absoluteCurrentPos, unk0C, readFn, unk00, binaryStream, unk08, bounce, spawnOnCollide, dieOnCollide: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ColliderBinaryStream
{
public:
    using ReadFn = std::uint32_t(ColliderBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~ColliderBinaryStream();

    template <class T>
    void ReadValue(T* a_out, std::uint32_t a_count)
    {
        std::uint32_t componentSize = sizeof(T);
        absoluteCurrentPos += readFn(this, a_out, sizeof(T) * a_count, &componentSize, a_count);
    }

    std::uint32_t absoluteCurrentPos;  // 0x08
    std::uint32_t unk0C;               // 0x0C
    ReadFn* readFn;                    // 0x10
};
static_assert(offsetof(ColliderBinaryStream, absoluteCurrentPos) == 0x08, "absoluteCurrentPos offset");
static_assert(offsetof(ColliderBinaryStream, readFn) == 0x10, "readFn offset");

class ColliderStream
{
public:
    void LoadLinkID();

    std::uint8_t unk00[0x298];          // 0x000
    ColliderBinaryStream* binaryStream; // 0x298
};
static_assert(offsetof(ColliderStream, binaryStream) == 0x298, "binaryStream offset");

class ColliderObjectBase
{
public:
    virtual ~ColliderObjectBase();
    virtual void LoadBinary(ColliderStream& a_stream);

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(ColliderObjectBase) == 0x10, "ColliderObjectBase size");

class NiPSysCollider : public ColliderObjectBase
{
public:
    void LoadBinary_140D283F0(ColliderStream& a_stream);  // compared: 0xfc1b70

    float bounce;         // 0x10
    bool spawnOnCollide;  // 0x14
    bool dieOnCollide;    // 0x15
};
static_assert(offsetof(NiPSysCollider, bounce) == 0x10, "bounce offset");
static_assert(offsetof(NiPSysCollider, spawnOnCollide) == 0x14, "spawnOnCollide offset");
static_assert(offsetof(NiPSysCollider, dieOnCollide) == 0x15, "dieOnCollide offset");
