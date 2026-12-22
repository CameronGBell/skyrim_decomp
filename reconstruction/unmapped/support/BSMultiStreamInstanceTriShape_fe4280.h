// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::dtor_deleting, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// MultiStreamRenderer, MultiStreamNiRefObject, MultiStreamEntry, MultiStreamArrayBase, MultiStreamSizeBase, MultiStreamArray, MultiStreamTriShapeBase, g_multiStreamRenderer, ReleaseStream, FreeBuffer, Data, Clear, base00, unk08, unk10, stream40, unk48, data, size, unk04, entries160, unk178: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MultiStreamRenderer
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Vfunc18();
    virtual void Vfunc20();
    virtual void Vfunc28();
    virtual void Vfunc30();
    virtual void Vfunc38();
    virtual void Vfunc40();
    virtual void Vfunc48();
    virtual void Vfunc50();
    virtual void Vfunc58();
    virtual void Vfunc60();
    virtual void Vfunc68();
    virtual void Vfunc70();
    virtual void Vfunc78();
    virtual void Vfunc80();
    virtual void Vfunc88();
    virtual void Vfunc90();
    virtual void Vfunc98();
    virtual void VfuncA0();
    virtual void VfuncA8();
    virtual void VfuncB0();
    virtual void VfuncB8();
    virtual void VfuncC0();
    virtual void VfuncC8();
    virtual void VfuncD0();
    virtual void VfuncD8();
    virtual void VfuncE0();
    virtual void VfuncE8();
    virtual void VfuncF0();
    virtual void ReleaseStream(void* a_stream);
};

extern MultiStreamRenderer* g_multiStreamRenderer;

class MultiStreamNiRefObject
{
public:
    virtual ~MultiStreamNiRefObject()
    {
        // Atomically decrement the global live NiRefObject counter.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(MultiStreamNiRefObject) == 0x10, "MultiStreamNiRefObject size");

class MultiStreamEntry
{
public:
    ~MultiStreamEntry()
    {
        g_multiStreamRenderer->ReleaseStream(stream40);
    }

    MultiStreamNiRefObject base00;
    std::uint8_t unk10[0x30];
    void* stream40;
    std::uint8_t unk48[0x10];
};
static_assert(offsetof(MultiStreamEntry, base00) == 0x0, "MultiStreamEntry::base00 offset");
static_assert(offsetof(MultiStreamEntry, stream40) == 0x40, "MultiStreamEntry::stream40 offset");
static_assert(sizeof(MultiStreamEntry) == 0x58, "MultiStreamEntry size");

struct MultiStreamArrayBase
{
    ~MultiStreamArrayBase();

    void FreeBuffer();

    void* data;
    std::uint64_t unk08;
};
static_assert(sizeof(MultiStreamArrayBase) == 0x10, "MultiStreamArrayBase size");

struct MultiStreamSizeBase
{
    ~MultiStreamSizeBase();

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(MultiStreamSizeBase) == 0x8, "MultiStreamSizeBase size");

template <class T>
struct MultiStreamArray
    : public MultiStreamArrayBase
    , public MultiStreamSizeBase
{
    ~MultiStreamArray()
    {
        Clear();
    }

    T* Data() const
    {
        return static_cast<T*>(data);
    }

    T& operator[](std::uint32_t a_index)
    {
        return Data()[a_index];
    }

    void Clear()
    {
        if (data != nullptr) {
            FreeBuffer();
            size = 0U;
        }
    }
};
static_assert(sizeof(MultiStreamArray<MultiStreamEntry*>) == 0x18, "MultiStreamArray size");

class MultiStreamTriShapeBase
{
public:
    virtual ~MultiStreamTriShapeBase();

    std::uint8_t unk08[0x158];
};
static_assert(sizeof(MultiStreamTriShapeBase) == 0x160, "MultiStreamTriShapeBase size");

class BSMultiStreamInstanceTriShape : public MultiStreamTriShapeBase
{
public:
    ~BSMultiStreamInstanceTriShape() override;

    MultiStreamArray<MultiStreamEntry*> entries160;
    std::uint8_t unk178[0x28];
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, entries160) == 0x160, "BSMultiStreamInstanceTriShape::entries160 offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");
