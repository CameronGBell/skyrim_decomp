// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysMeshUpdateModifier, NiPSysMeshUpdateModifier::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMeshObjectFa1710, NiMeshRefFa1710, NiMeshArrayFa1710, NiMeshStreamFa1710, NiMeshModifierFa1710, reserved, release, refs, object, retain, drop, operator=, ~NiMeshRefFa1710, unknown00, slots, empty, capacity, size, used, resize, set, readCount, readLink, linkBase, meshes: GUESS(low)
#pragma once

#include <intrin.h>

struct NiMeshObjectFa1710
{
    virtual void reserved();
    virtual void release();
    long refs;
};

struct NiMeshRefFa1710
{
    NiMeshObjectFa1710* object;

    static void retain(NiMeshObjectFa1710* value)
    {
        if (value)
// Hold a shared reference during linking.
            _InterlockedIncrement(&value->refs);
    }

    static void drop(NiMeshObjectFa1710* value)
    {
        if (!value)
            return;
// Release the object on the last reference.
        long remaining = _InterlockedDecrement(&value->refs);
        if (remaining == 0)
            value->release();
    }

    explicit NiMeshRefFa1710(NiMeshObjectFa1710* value = nullptr) : object(value)
    {
        retain(value);
    }

    NiMeshRefFa1710(const NiMeshRefFa1710& other) : NiMeshRefFa1710(other.object) {}

    ~NiMeshRefFa1710()
    {
        drop(object);
    }

    NiMeshRefFa1710& operator=(const NiMeshRefFa1710& other)
    {
        auto* previous = object;
        if (previous != other.object) {
            retain(other.object);
            object = other.object;
            drop(previous);
        }
        return *this;
    }
};

struct NiMeshArrayFa1710
{
    char unknown00[8];
    NiMeshRefFa1710* slots;
    unsigned short capacity;
    unsigned short size;
    unsigned short used;

    void resize(unsigned count);
    void set(unsigned index, const NiMeshRefFa1710& value)
    {
        static const NiMeshRefFa1710 empty;
        if (index >= size) {
            size = static_cast<unsigned short>(index + 1);
            if (value.object != empty.object)
                ++used;
        } else if (value.object != empty.object) {
            if (slots[index].object == empty.object)
                ++used;
        } else if (slots[index].object != empty.object) {
            --used;
        }
        slots[index] = value;
    }
};

struct NiMeshStreamFa1710
{
    unsigned readCount();
    NiMeshObjectFa1710* readLink();
};

struct NiMeshModifierFa1710
{
    char unknown00[0x30];
    void linkBase(NiMeshStreamFa1710& stream);
};

class NiPSysMeshUpdateModifier : public NiMeshModifierFa1710
{
public:
    void LinkObject(NiMeshStreamFa1710& stream);
    NiMeshArrayFa1710 meshes;
};
