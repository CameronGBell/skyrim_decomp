// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiTriShape, NiTriShape::ConvertToBSTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// TriShapeRefBase, TriShapeProp, TriShapeExtra, TriShapePtr, TriShapeTarget, TriShapeMap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TriShapeTarget;

class TriShapeRefBase
{
public:
    virtual ~TriShapeRefBase();
    virtual void DeleteThis();

    long refCount08;
    std::uint32_t unk0C;
};
static_assert(offsetof(TriShapeRefBase, refCount08) == 0x08, "TriShapeRefBase::refCount08 offset");

class TriShapeProp : public TriShapeRefBase
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void SetOwner(TriShapeTarget* owner);

    TriShapeTarget* owner10;
};
static_assert(offsetof(TriShapeProp, owner10) == 0x10, "TriShapeProp::owner10 offset");

class TriShapeExtra : public TriShapeRefBase
{
};

template <class T>
struct TriShapePtr
{
    TriShapePtr& operator=(T* next)
    {
        T* prev = ptr;
        if (prev != next)
        {
            if (next)
            {
                // Increment intrusive reference count.
                _InterlockedIncrement(&next->refCount08);
            }
            ptr = next;
            if (prev)
            {
                // Release previous intrusive reference count.
                if (_InterlockedDecrement(&prev->refCount08) == 0)
                {
                    prev->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* ptr;
};

class TriShapeTarget
{
public:
    void CopyBase(const void* source);
    void SetName(void* namePtr);

    std::uint8_t unk00[0x40];
    TriShapePtr<TriShapeProp> prop40;
    std::uint8_t unk48[0xAC];
    std::uint32_t flagsF4;
    std::uint8_t unkF8[0x38];
    TriShapePtr<TriShapeExtra> extra130;
};
static_assert(offsetof(TriShapeTarget, prop40) == 0x40, "TriShapeTarget::prop40 offset");
static_assert(offsetof(TriShapeTarget, flagsF4) == 0xF4, "TriShapeTarget::flagsF4 offset");
static_assert(offsetof(TriShapeTarget, extra130) == 0x130, "TriShapeTarget::extra130 offset");

class TriShapeMap
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36();
    virtual void RemoveEntry(void* namePtr);
    virtual void InsertEntry(void* namePtr, TriShapeTarget* target);
};

class NiTriShape
{
public:
    void* BuildVertexData(bool flag);
    TriShapeTarget* CreateBSTriShape(void* data, void* arg1, std::uint32_t arg2);
    TriShapeTarget* ConvertToBSTriShape(void* arg1, std::uint32_t arg2, TriShapeMap* map, bool flag);  // compared: 0x101b8a0

    std::uint8_t unk00[0x10];
    void* name10;
    std::uint8_t unk18[0x28];
    TriShapePtr<TriShapeProp> prop40;
    std::uint8_t unk48[0xAC];
    std::uint32_t flagsF4;
    std::uint8_t unkF8[0x30];
    TriShapePtr<TriShapeExtra> extra128;
};
static_assert(offsetof(NiTriShape, name10) == 0x10, "NiTriShape::name10 offset");
static_assert(offsetof(NiTriShape, prop40) == 0x40, "NiTriShape::prop40 offset");
static_assert(offsetof(NiTriShape, flagsF4) == 0xF4, "NiTriShape::flagsF4 offset");
static_assert(offsetof(NiTriShape, extra128) == 0x128, "NiTriShape::extra128 offset");
