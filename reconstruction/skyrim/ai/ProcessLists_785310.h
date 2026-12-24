// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock guard follows the form of reconstruction/skyrim/ai/ProcessLists_784fb0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ShaderReferenceEffect, ReferenceEffect, BSTempEffect: EXE_RTTI
// ProcessLists, magicEffects, magicEffectsLock, BSTempEffect, ReferenceEffect, ShaderReferenceEffect, target, finished, effectData, NiRTTI, baseRTTI, GetRTTI, BSSpinLock, Lock, Unlock, BSSpinLockGuard, TESEffectShader, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, MarkShaderEffectsFinished, BSPointerHandle, BSPointerHandleManagerInterface, Function2f60c0, g_NiRTTI_ShaderReferenceEffect3211960, IsKindOf, BSTArray, NiPointer, unk00, unk08, unk10, unk14, unk18, unk20, unk28, unk30, unk34, unk3c, unk41, unk44, unk0c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The runtime type description the effects are tested against; chosen as the shader effect type by the member the code reads.
extern NiRTTI g_NiRTTI_ShaderReferenceEffect3211960;

// Smart pointer member; only its stored pointer is read here.
template <class T>
class NiPointer
{
public:
    T* _ptr;
};

// Engine array; only the element pointer and the element count are read here.
template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0c;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14

    T& operator[](std::uint32_t a_index) { return _data[a_index]; }
    std::uint32_t size() const { return _size; }
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the target's exception data has no table
    // entry around this call. The spelling of the specification is a guess.
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    // Releases one hold taken by the owning thread.
    void Unlock()
    {
        // Order the ownership read before unlocking.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release only the final acquisition.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // Drop one recursive acquisition atomically.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::int32_t  lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the guard's lifetime; a missing lock is skipped when releasing.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(0); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();
    virtual void          DeleteThis();
    virtual const NiRTTI* GetRTTI() const;

    // True when this object's type is the given one or derives from it.
    bool IsKindOf(const NiRTTI& a_type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &a_type) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class TESObjectREFR;

struct BSPointerHandle
{
    std::uint32_t value;
};

class BSPointerHandleManagerInterface
{
public:
    // Builds the handle for an object reference.
    static BSPointerHandle* Function2f60c0(TESObjectREFR* a_object, BSPointerHandle* a_out);
};

class ReferenceEffect : public BSTempEffect
{
public:
    std::uint8_t    unk30[0x8];  // 30
    BSPointerHandle target;      // 38
    std::uint32_t   unk3c;       // 3C
    bool            finished;    // 40
    std::uint8_t    unk41[0x7];  // 41
};
static_assert(offsetof(ReferenceEffect, target) == 0x38, "target offset");
static_assert(offsetof(ReferenceEffect, finished) == 0x40, "finished offset");

class TESEffectShader;

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    std::uint8_t     unk48[0xc0];  // 48
    TESEffectShader* effectData;   // 108
};
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "effectData offset");

class ProcessLists
{
public:
    // Marks the shader effects on a reference that use a given effect shader as finished.
    void MarkShaderEffectsFinished(TESObjectREFR* a_target, TESEffectShader* a_shader);

    std::uint8_t                      unk00[0x108];     // 00
    BSTArray<NiPointer<BSTempEffect>> magicEffects;     // 108
    BSSpinLock                        magicEffectsLock; // 120
};
static_assert(offsetof(ProcessLists, magicEffects) == 0x108, "magicEffects offset");
static_assert(offsetof(ProcessLists, magicEffectsLock) == 0x120, "magicEffectsLock offset");
