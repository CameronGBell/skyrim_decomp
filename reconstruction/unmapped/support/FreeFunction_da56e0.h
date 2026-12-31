// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionda56e0, Env_da56e0, Value_da56e0, RefCountBase_da56e0, ObjectInterface_da56e0, ColorTransformObj_da56e0, Ptr_da56e0, FnCall_da56e0, ReleaseInternal_da56e0, SetAsObject_da56e0, ToNumber_da56e0, Arg_da56e0, Slot00, Slot01, GetObjectType, AddRef, Release, GetPtr, unk08, refCount10, unk14, unk18, unk28, matrix, ptr, unk00, result, thisPtr, env, nArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_da56e0;
class ColorTransformObj_da56e0;

struct Value_da56e0
{
    double ToNumber_da56e0(Env_da56e0* a_env) const;            // 0xd0e090
    void SetAsObject_da56e0(ColorTransformObj_da56e0* a_obj);   // 0xd0d6d0
};

class RefCountBase_da56e0
{
public:
    virtual ~RefCountBase_da56e0();  // 0x00

    void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release();

    std::uint64_t unk08;       // 0x08
    std::uint32_t refCount10;  // 0x10
    std::uint32_t unk14;       // 0x14
    std::uint64_t unk18;       // 0x18
};
static_assert(offsetof(RefCountBase_da56e0, refCount10) == 0x10, "RefCountBase_da56e0::refCount10 offset");
static_assert(sizeof(RefCountBase_da56e0) == 0x20, "RefCountBase_da56e0 size");

extern void ReleaseInternal_da56e0(RefCountBase_da56e0* a_obj);  // 0xcf6c80

inline void RefCountBase_da56e0::Release()
{
    if ((refCount10 & 0x3FFFFFFu) != 0u) {
        --refCount10;
        ReleaseInternal_da56e0(this);
    }
}

class ObjectInterface_da56e0
{
public:
    virtual ~ObjectInterface_da56e0();     // 0x00
    virtual void Slot01();                 // 0x08
    virtual std::int32_t GetObjectType();  // 0x10
};

class ColorTransformObj_da56e0 : public RefCountBase_da56e0, public ObjectInterface_da56e0
{
public:
    std::uint64_t unk28[8];  // 0x28
    float matrix[4][2];      // 0x68
};
static_assert(offsetof(ColorTransformObj_da56e0, matrix) == 0x68, "ColorTransformObj_da56e0::matrix offset");

template <class T>
struct Ptr_da56e0
{
    explicit Ptr_da56e0(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }

    ~Ptr_da56e0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* GetPtr() const { return ptr; }

    T* ptr;  // 0x00
};

struct FnCall_da56e0
{
    Value_da56e0* Arg_da56e0(std::uint32_t a_index) const;  // 0xd0c7f0

    std::uint64_t unk00;              // 0x00
    Value_da56e0* result;             // 0x08
    ObjectInterface_da56e0* thisPtr;  // 0x10
    std::uint64_t unk18[3];           // 0x18
    Env_da56e0* env;                  // 0x30
    std::int32_t nArgs;               // 0x38
};
static_assert(offsetof(FnCall_da56e0, result) == 0x08, "FnCall_da56e0::result offset");
static_assert(offsetof(FnCall_da56e0, thisPtr) == 0x10, "FnCall_da56e0::thisPtr offset");
static_assert(offsetof(FnCall_da56e0, env) == 0x30, "FnCall_da56e0::env offset");
static_assert(offsetof(FnCall_da56e0, nArgs) == 0x38, "FnCall_da56e0::nArgs offset");

// Initializes a ColorTransform object from up to eight numeric arguments and stores it as the call result.
void Functionda56e0(const FnCall_da56e0* a_fn);  // compared: 0xda56e0
