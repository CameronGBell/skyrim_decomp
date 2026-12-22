// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiTimeController: CRASHLOGGER_PDB(59818@2026.10.24)
// ControllerRefObjA, ControllerRefObjB, ControllerPtrA, ControllerPtrB, ControllerMatrix, ControllerVec3, ControllerTransform, DerivedTimeController, SetTarget, refCount, ptr, m00, m01, m02, m10, m11, m12, m20, m21, m22, x, y, z, matrix, translate, scale, field48, field4C, refA, refB, transform, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ControllerRefObjA
{
public:
    virtual ~ControllerRefObjA();

    long refCount;  // 08
};
static_assert(offsetof(ControllerRefObjA, refCount) == 0x08, "ControllerRefObjA::refCount offset");

class ControllerRefObjB
{
public:
    virtual ~ControllerRefObjB();

    long refCount;  // 08
};
static_assert(offsetof(ControllerRefObjB, refCount) == 0x08, "ControllerRefObjB::refCount offset");

struct ControllerPtrA
{
    explicit ControllerPtrA(ControllerRefObjA* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr)
        {
            // Atomically increment the shared object reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~ControllerPtrA();  // external: 0x152030

    ControllerRefObjA* ptr;  // 00
};

struct ControllerPtrB
{
    explicit ControllerPtrB(ControllerRefObjB* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr)
        {
            // Atomically increment the shared object reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~ControllerPtrB();  // external: 0x2b5ff0

    ControllerRefObjB* ptr;  // 00
};

struct ControllerMatrix
{
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
};
static_assert(sizeof(ControllerMatrix) == 0x24, "ControllerMatrix size");

struct ControllerVec3
{
    ControllerVec3(const ControllerVec3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(ControllerVec3) == 0x0C, "ControllerVec3 size");

struct ControllerTransform
{
    ControllerTransform(const ControllerTransform& a_rhs) :
        matrix(a_rhs.matrix),
        translate(a_rhs.translate),
        scale(a_rhs.scale)
    {}

    ControllerMatrix matrix;     // 00
    ControllerVec3   translate;  // 24
    float            scale;      // 30
};
static_assert(sizeof(ControllerTransform) == 0x34, "ControllerTransform size");

class NiTimeController
{
public:
    NiTimeController();           // external: 0xef8230
    virtual ~NiTimeController();  // external: 0xef82c0

    void SetTarget(void* a_target);  // external: 0xef8370

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Derived time controller initialized with two scalar references, two ref-counted pointers, a transform, and a target object.
class DerivedTimeController : public NiTimeController
{
public:
    DerivedTimeController(const std::uint32_t&       a_field4C,
                          ControllerRefObjA*         a_refA,
                          ControllerRefObjB*         a_refB,
                          const std::uint32_t&       a_field48,
                          void*                      a_target,
                          const ControllerTransform& a_transform);  // compared: 0x305860

    std::uint32_t       field48;    // 48
    std::uint32_t       field4C;    // 4C
    ControllerPtrA      refA;       // 50
    ControllerPtrB      refB;       // 58
    ControllerTransform transform;  // 60
};
static_assert(offsetof(DerivedTimeController, field48) == 0x48, "DerivedTimeController::field48 offset");
static_assert(offsetof(DerivedTimeController, field4C) == 0x4C, "DerivedTimeController::field4C offset");
static_assert(offsetof(DerivedTimeController, refA) == 0x50, "DerivedTimeController::refA offset");
static_assert(offsetof(DerivedTimeController, refB) == 0x58, "DerivedTimeController::refB offset");
static_assert(offsetof(DerivedTimeController, transform) == 0x60, "DerivedTimeController::transform offset");
