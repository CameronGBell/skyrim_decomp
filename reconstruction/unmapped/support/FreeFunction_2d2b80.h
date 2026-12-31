// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2d2b80, RefHandle_2d2b80, RefObject_2d2b80, RefPtr_2d2b80, AttachRequest_2d2b80, WorldState_2d2b80, Function2e4a20, Function2d42f0, Set3D17fcd0, Function675c30, g_markerBase31df250, g_markerBase31df240, g_markerBase31df258, g_worldState32303b8, TestBit_2d2b80, IsRefValid_2d2b80, Release, DeleteThis, Get3D2, AttachModel: GUESS(low) STANDIN
// a_ref, a_rhs, a_flags, a_bit, a_checkState, a_object, a_queued, a_cell, a_arg3, a_arg4, a_arg5, a_request, refCount, count, handle, unk08, formFlags10, unk14, unk18, formType1A, unk1B, unk30, unk38, baseObj40, ptr, flagPtr00, cell08, target, ref, base, targetRef, checkState, valid: GUESS(low)
// Slot01 to Slot6F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Intrusive reference-counted handle base.
class RefHandle_2d2b80
{
public:
    virtual ~RefHandle_2d2b80();
    virtual void DeleteThis();

    // Decrements the reference count and deletes the object when the masked count reaches zero.
    void Release()
    {
        // Reference counts are modified concurrently from multiple threads.
        const long count = _InterlockedExchangeAdd(&refCount, -1) - 1;
        if ((count & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count is shared across threads
    volatile long refCount;  // 08
};
static_assert(offsetof(RefHandle_2d2b80, refCount) == 0x08, "RefHandle_2d2b80::refCount offset");

// Partial reference object layout for model attachment checks.
class RefObject_2d2b80
{
public:
    virtual ~RefObject_2d2b80();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void* Get3D2() const;  // 70

    std::uint64_t    unk08;        // 08
    std::uint32_t    formFlags10;  // 10
    std::uint32_t    unk14;        // 14
    std::uint16_t    unk18;        // 18
    std::uint8_t     formType1A;   // 1A
    std::uint8_t     unk1B[0x05];  // 1B
    RefHandle_2d2b80 handle;      // 20
    std::uint64_t    unk30;       // 30
    std::uint64_t    unk38;       // 38
    void*            baseObj40;   // 40
};
static_assert(offsetof(RefObject_2d2b80, formFlags10) == 0x10, "RefObject_2d2b80::formFlags10 offset");
static_assert(offsetof(RefObject_2d2b80, formType1A) == 0x1A, "RefObject_2d2b80::formType1A offset");
static_assert(offsetof(RefObject_2d2b80, handle) == 0x20, "RefObject_2d2b80::handle offset");
static_assert(offsetof(RefObject_2d2b80, baseObj40) == 0x40, "RefObject_2d2b80::baseObj40 offset");

// Smart pointer wrapper releasing the held reference object on destruction.
struct RefPtr_2d2b80
{
    RefPtr_2d2b80(const RefPtr_2d2b80& a_rhs);

    ~RefPtr_2d2b80()
    {
        if (ptr) {
            ptr->handle.Release();
        }
    }

    RefObject_2d2b80* ptr;  // 00
};

// Request parameters for attaching a reference model.
struct AttachRequest_2d2b80
{
    const bool* flagPtr00;  // 00
    void*       cell08;     // 08
};
static_assert(offsetof(AttachRequest_2d2b80, cell08) == 0x08, "AttachRequest_2d2b80::cell08 offset");

// World state interface for attaching a reference model to a cell.
class WorldState_2d2b80
{
public:
    void AttachModel(RefObject_2d2b80* a_ref, void* a_cell, void* a_arg3, bool a_arg4, void* a_arg5);  // 0x1a5d30
};

extern void*            g_markerBase31df250;  // data: 0x31df250
extern void*            g_markerBase31df240;  // data: 0x31df240
extern void*            g_markerBase31df258;  // data: 0x31df258
extern WorldState_2d2b80* g_worldState32303b8;  // data: 0x32303b8

bool Function2e4a20(const RefObject_2d2b80* a_ref);  // 0x2e4a20
bool Function2d42f0(const RefObject_2d2b80* a_ref, bool a_checkState);  // 0x2d42f0
void Set3D17fcd0(RefObject_2d2b80* a_ref, void* a_object, bool a_queued);  // 0x17fcd0
bool Function675c30(const RefObject_2d2b80* a_ref);  // 0x675c30

// Tests one bit in a 32-bit flag word by bit index.
inline bool TestBit_2d2b80(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Checks whether a reference is valid and eligible for attachment.
inline bool IsRefValid_2d2b80(const RefObject_2d2b80* a_ref, bool a_checkState)
{
    if (a_ref == nullptr) {
        return false;
    }
    if (TestBit_2d2b80(a_ref->formFlags10, 11)) {
        return false;
    }
    if (TestBit_2d2b80(a_ref->formFlags10, 5)) {
        return false;
    }
    if (a_checkState) {
        const RefObject_2d2b80* const target = (a_ref->formType1A == 0x3E) ? a_ref : nullptr;
        if (target != nullptr) {
            return !Function675c30(target);
        }
    }
    return true;
}

// Attaches or detaches a reference's 3D model based on its base object and validity state.
std::uint32_t Function2d2b80(const AttachRequest_2d2b80* a_request, RefPtr_2d2b80 a_ref);  // compared: 0x2d2b80
