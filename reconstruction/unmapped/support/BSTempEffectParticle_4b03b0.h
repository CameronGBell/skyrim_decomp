// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectParticle, BSTempEffectParticle::dtor_deleting, BSTempEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleParentObj, ParticleRefObj, ParticleNodeObj, ParticleSoundObj,
// ParticleRefPtr, ParticleSoundPtr, DetachFromParent, DeleteThis,
// ReleaseEffect, ClearParticleObject, unk08, refCount, parent30,
// particleObject30, sound38, unk40, refObj48, unk50, refObj88, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ParticleNodeObj;

class ParticleParentObj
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
    virtual void VfuncF8();
    virtual void Vfunc100();
    virtual void Vfunc108();
    virtual void Vfunc110();
    virtual void Vfunc118();
    virtual void Vfunc120();
    virtual void Vfunc128();
    virtual void Vfunc130();
    virtual void Vfunc138();
    virtual void Vfunc140();
    virtual void Vfunc148();
    virtual void Vfunc150();
    virtual void Vfunc158();
    virtual void Vfunc160();
    virtual void Vfunc168();
    virtual void Vfunc170();
    virtual void Vfunc178();
    virtual void Vfunc180();
    virtual void Vfunc188();
    virtual void Vfunc190();
    virtual void Vfunc198();
    virtual void VfuncA0_unused();
    virtual void Vfunc1A8();
    virtual void Vfunc1B0();
    virtual void Vfunc1B8();
    virtual void DetachFromParent(ParticleNodeObj* a_child);
};

class ParticleRefObj
{
public:
    virtual ~ParticleRefObj();
    virtual void DeleteThis();

    void DecRef()
    {
        // Atomically decrement reference count and delete at zero.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(ParticleRefObj, refCount) == 0x8, "ParticleRefObj::refCount offset");

class ParticleNodeObj : public ParticleRefObj
{
public:
    std::uint8_t unk10[0x20];
    ParticleParentObj* parent30;
};
static_assert(offsetof(ParticleNodeObj, parent30) == 0x30, "ParticleNodeObj::parent30 offset");

class ParticleSoundObj
{
public:
    virtual ~ParticleSoundObj();

    long DecRef()
    {
        // Atomically decrement reference count and return remaining count.
        return _InterlockedDecrement(&refCount);
    }

    long refCount;
};
static_assert(offsetof(ParticleSoundObj, refCount) == 0x8, "ParticleSoundObj::refCount offset");

template <class T>
class ParticleRefPtr
{
public:
    ParticleRefPtr(T* a_ptr = nullptr)
        : ptr(a_ptr)
    {
    }

    ~ParticleRefPtr()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    ParticleRefPtr& operator=(const ParticleRefPtr& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* old = ptr;
            ptr = a_rhs.ptr;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    T* ptr;
};

class ParticleSoundPtr
{
public:
    ~ParticleSoundPtr()
    {
        ParticleSoundObj* obj = ptr;
        if (obj != nullptr) {
            long count = obj->DecRef();
            if (count == 0) {
                delete obj;
            }
        }
    }

    ParticleSoundObj* ptr;
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectParticle : public BSTempEffect
{
public:
    ~BSTempEffectParticle() override;

    void ClearParticleObject();

    ParticleRefPtr<ParticleNodeObj> particleObject30;
    ParticleSoundPtr sound38;
    std::uint8_t unk40[0x8];
    ParticleRefPtr<ParticleRefObj> refObj48;
    std::uint8_t unk50[0x38];
    ParticleRefPtr<ParticleRefObj> refObj88;
    std::uint8_t unk90[0x60];
};
static_assert(offsetof(BSTempEffectParticle, particleObject30) == 0x30, "BSTempEffectParticle::particleObject30 offset");
static_assert(offsetof(BSTempEffectParticle, sound38) == 0x38, "BSTempEffectParticle::sound38 offset");
static_assert(offsetof(BSTempEffectParticle, refObj48) == 0x48, "BSTempEffectParticle::refObj48 offset");
static_assert(offsetof(BSTempEffectParticle, refObj88) == 0x88, "BSTempEffectParticle::refObj88 offset");
static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle size");
