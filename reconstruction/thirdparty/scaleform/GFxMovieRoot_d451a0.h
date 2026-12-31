// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_d451a0, RefCountObj_d451a0, WeakProxy_d451a0, RefPtr_d451a0, WeakPtr_d451a0, MouseState_d451a0, CursorTarget_d451a0, GFxMovieRoot_d451a0, g_globalHeap_d451a0, Free, Release, Lock, GetCursorType, ChangeMouseCursorType, UpdateMouseCursorType, unk00, unk08, unk10, unk2c, flags, refCount, target, ptr, proxy, first, second, mouseStates, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_d451a0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern MemoryHeap_d451a0* g_globalHeap_d451a0;

struct RefCountObj_d451a0
{
    void Release();

    std::uint64_t         unk00;     // 00
    // volatile: thread-shared reference count accessed through atomic operations elsewhere.
    volatile std::int32_t refCount;  // 08
};

struct WeakProxy_d451a0
{
    std::int32_t        refCount;  // 00
    RefCountObj_d451a0* target;    // 08
};

struct RefPtr_d451a0
{
    // Initializes a null smart pointer.
    RefPtr_d451a0() : ptr(nullptr) {}

    // Acquires a reference to the given object if non-null.
    explicit RefPtr_d451a0(RefCountObj_d451a0* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ++ptr->refCount;
        }
    }

    // Copies the pointer and increments the reference count.
    RefPtr_d451a0(const RefPtr_d451a0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ++ptr->refCount;
        }
    }

    // Assigns from another smart pointer, updating reference counts.
    RefPtr_d451a0& operator=(const RefPtr_d451a0& a_other)
    {
        if (a_other.ptr) {
            ++a_other.ptr->refCount;
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_other.ptr;
        return *this;
    }

    // Releases the held reference if non-null.
    ~RefPtr_d451a0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    RefCountObj_d451a0* ptr;  // 00
};

struct WeakPtr_d451a0
{
    // Converts a weak pointer to a strong pointer, clearing an expired proxy.
    RefPtr_d451a0 Lock()
    {
        RefCountObj_d451a0* obj = nullptr;
        WeakProxy_d451a0* const p = proxy;
        if (p) {
            if (p->target) {
                obj = p->target;
            } else {
                if (--p->refCount == 0) {
                    g_globalHeap_d451a0->Free(p);
                }
                proxy = nullptr;
            }
        }
        return RefPtr_d451a0(obj);
    }

    WeakProxy_d451a0* proxy;  // 00
};

struct MouseState_d451a0
{
    WeakPtr_d451a0 first;      // 00
    WeakPtr_d451a0 second;     // 08
    std::uint8_t   unk10[0x1C]; // 10
    std::uint8_t   flags;      // 2C
    std::uint8_t   unk2D[3];   // 2D
};
static_assert(sizeof(MouseState_d451a0) == 0x30, "MouseState_d451a0 size");
static_assert(offsetof(MouseState_d451a0, flags) == 0x2C, "flags offset");

class CursorTarget_d451a0
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual std::uint32_t GetCursorType();
};

class GFxMovieRoot_d451a0
{
public:
    void ChangeMouseCursorType(std::uint32_t a_mouseIndex, std::uint32_t a_cursorType);
    void UpdateMouseCursorType(std::uint32_t a_mouseIndex, CursorTarget_d451a0* a_target);

    std::uint8_t      unk00[0x9A8];    // 000
    MouseState_d451a0 mouseStates[1];  // 9A8
};
static_assert(offsetof(GFxMovieRoot_d451a0, mouseStates) == 0x9A8, "mouseStates offset");
