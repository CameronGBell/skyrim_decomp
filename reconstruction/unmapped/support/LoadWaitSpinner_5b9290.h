// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// LoadWaitSpinner, LoadWaitSpinner::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// SpinnerHeap, gSpinnerHeap, SpinnerIMenuBase, SpinnerEventSink30, SpinnerEventSink38, SpinnerEventSink40, SpinnerGFxValue, ReleaseSpinnerGFxValue, gSpinnerSource40, GetSpinnerSource38, GetSpinnerSource30, RemoveSpinnerSink40, RemoveSpinnerSink38, RemoveSpinnerSink30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SpinnerHeap
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void VFunc08(); virtual void VFunc09(); virtual void VFunc10(); virtual void VFunc11();
    virtual void Free(void* ptr); // 12 (0x60)
};

extern SpinnerHeap* gSpinnerHeap;

class SpinnerIMenuBase
{
public:
    virtual ~SpinnerIMenuBase();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(SpinnerIMenuBase) == 0x30, "SpinnerIMenuBase size");

class SpinnerEventSink30
{
public:
    virtual ~SpinnerEventSink30() {}
};
static_assert(sizeof(SpinnerEventSink30) == 0x08, "SpinnerEventSink30 size");

class SpinnerEventSink38
{
public:
    virtual ~SpinnerEventSink38() {}
};
static_assert(sizeof(SpinnerEventSink38) == 0x08, "SpinnerEventSink38 size");

class SpinnerEventSink40
{
public:
    virtual ~SpinnerEventSink40() {}
};
static_assert(sizeof(SpinnerEventSink40) == 0x08, "SpinnerEventSink40 size");

struct SpinnerGFxValue;
void ReleaseSpinnerGFxValue(void* obj, SpinnerGFxValue* val, void* data);

struct SpinnerGFxValue
{
    bool IsManagedValue() const
    {
        return (flags08 & 0x40U) != 0U;
    }

    ~SpinnerGFxValue()
    {
        if (IsManagedValue())
        {
            ReleaseSpinnerGFxValue(obj00, this, data10);
            obj00 = nullptr;
        }
    }

    void* obj00;
    std::uint32_t flags08;
    std::uint32_t unk0C;
    void* data10;
};
static_assert(offsetof(SpinnerGFxValue, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(SpinnerGFxValue, data10) == 0x10, "data10 offset");
static_assert(sizeof(SpinnerGFxValue) == 0x18, "SpinnerGFxValue size");

extern std::uint8_t* gSpinnerSource40;
std::uint8_t* GetSpinnerSource38();
std::uint8_t* GetSpinnerSource30();
void RemoveSpinnerSink40(void* source, SpinnerEventSink40* sink);
void RemoveSpinnerSink38(void* source, SpinnerEventSink38* sink);
void RemoveSpinnerSink30(void* source, SpinnerEventSink30* sink);

class LoadWaitSpinner
    : public SpinnerIMenuBase
    , public SpinnerEventSink30
    , public SpinnerEventSink38
    , public SpinnerEventSink40
{
public:
    static void operator delete(void* ptr)
    {
        gSpinnerHeap->Free(ptr);
    }

    ~LoadWaitSpinner() override;

    SpinnerGFxValue gfxVal48;
    std::uint8_t unk60[0x08];
};
static_assert(offsetof(LoadWaitSpinner, gfxVal48) == 0x48, "gfxVal48 offset");
static_assert(sizeof(LoadWaitSpinner) == 0x68, "LoadWaitSpinner size");
