// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Function764760, Handle_764760, HandleEntry_764760, PointerHandleManager_764760, RefObject_764760, FormBase_764760, Cell_764760, Process_764760, Actor_764760, SmartPtr_764760, ActorRefHolder_764760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Handle_764760;
struct Actor_764760;
struct RefObject_764760;

extern const Handle_764760 g_invalidHandle_764760;

template <class T>
class SmartPtr_764760
{
public:
    SmartPtr_764760() : ptr(nullptr) {}

    ~SmartPtr_764760()
    {
        if (ptr != nullptr) {
            ptr->DecRef_764760();
        }
    }

    SmartPtr_764760& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* old = ptr;
            if (a_rhs != nullptr) {
                a_rhs->IncRef_764760();
            }
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRef_764760();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

struct Handle_764760
{
    Handle_764760() : nativeHandle(g_invalidHandle_764760.nativeHandle) {}

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(Handle_764760) == 0x4, "Handle_764760 size");

struct HandleEntry_764760
{
    std::uint32_t     flags00;  // 00
    RefObject_764760* ptr08;    // 08
};
static_assert(sizeof(HandleEntry_764760) == 0x10, "HandleEntry_764760 size");

extern HandleEntry_764760 g_handleTable_764760[];

template <class T>
struct PointerHandleManager_764760
{
    static bool GetSmartPointer_764760(Handle_764760& a_handle, SmartPtr_764760<T>& a_out)
    {
        std::uint32_t raw = a_handle.nativeHandle;
        if (raw != 0) {
            std::uint32_t index = raw & 0xFFFFF;
            std::uint32_t age = raw & 0x3F00000;
            HandleEntry_764760& entry = g_handleTable_764760[index];
            a_out = static_cast<T*>(entry.ptr08);

            std::uint32_t flags = entry.flags00;
            if ((flags & 0x04000000) == 0 ||
                (flags & 0x3F00000) != age ||
                (a_out->GetRefCount_764760() >> 11) != index) {
                a_handle.nativeHandle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return a_out.get() != nullptr;
    }
};

struct RefObject_764760
{
    virtual ~RefObject_764760();       // 00
    virtual void DeleteThis_764760();  // 08

    void IncRef_764760()
    {
        // atomic intrusive reference count increment
        _InterlockedIncrement(&refCount08);
    }

    void DecRef_764760()
    {
        // atomic intrusive reference count decrement
        if ((_InterlockedDecrement(&refCount08) & 0x3FF) == 0) {
            DeleteThis_764760();
        }
    }

    std::uint32_t GetRefCount_764760() const
    {
        return static_cast<std::uint32_t>(refCount08);
    }

    long refCount08;  // 08
};
static_assert(sizeof(RefObject_764760) == 0x10, "RefObject_764760 size");

struct FormBase_764760
{
    virtual ~FormBase_764760();
    virtual void Slot01_764760(); virtual void Slot02_764760(); virtual void Slot03_764760(); virtual void Slot04_764760();
    virtual void Slot05_764760(); virtual void Slot06_764760(); virtual void Slot07_764760(); virtual void Slot08_764760();
    virtual void Slot09_764760(); virtual void Slot0A_764760(); virtual void Slot0B_764760(); virtual void Slot0C_764760();
    virtual void Slot0D_764760(); virtual void Slot0E_764760(); virtual void Slot0F_764760(); virtual void Slot10_764760();
    virtual void Slot11_764760(); virtual void Slot12_764760(); virtual void Slot13_764760(); virtual void Slot14_764760();
    virtual void Slot15_764760(); virtual void Slot16_764760(); virtual void Slot17_764760(); virtual void Slot18_764760();
    virtual void Slot19_764760(); virtual void Slot1A_764760(); virtual void Slot1B_764760(); virtual void Slot1C_764760();
    virtual void Slot1D_764760(); virtual void Slot1E_764760(); virtual void Slot1F_764760(); virtual void Slot20_764760();
    virtual void Slot21_764760(); virtual void Slot22_764760(); virtual void Slot23_764760(); virtual void Slot24_764760();
    virtual void Slot25_764760(); virtual void Slot26_764760(); virtual void Slot27_764760(); virtual void Slot28_764760();
    virtual void Slot29_764760(); virtual void Slot2A_764760(); virtual void Slot2B_764760(); virtual void Slot2C_764760();
    virtual void Slot2D_764760(); virtual void Slot2E_764760(); virtual void Slot2F_764760(); virtual void Slot30_764760();
    virtual void Slot31_764760(); virtual void Slot32_764760(); virtual void Slot33_764760(); virtual void Slot34_764760();
    virtual void Slot35_764760(); virtual void Slot36_764760(); virtual void Slot37_764760(); virtual void Slot38_764760();
    virtual void Slot39_764760(); virtual void Slot3A_764760(); virtual void Slot3B_764760(); virtual void Slot3C_764760();
    virtual void Slot3D_764760(); virtual void Slot3E_764760(); virtual void Slot3F_764760(); virtual void Slot40_764760();
    virtual void Slot41_764760(); virtual void Slot42_764760(); virtual void Slot43_764760(); virtual void Slot44_764760();
    virtual void Slot45_764760(); virtual void Slot46_764760(); virtual void Slot47_764760(); virtual void Slot48_764760();
    virtual void Slot49_764760(); virtual void Slot4A_764760(); virtual void Slot4B_764760(); virtual void Slot4C_764760();
    virtual void Slot4D_764760(); virtual void Slot4E_764760(); virtual void Slot4F_764760(); virtual void Slot50_764760();
    virtual void Slot51_764760(); virtual void Slot52_764760(); virtual void Slot53_764760(); virtual void Slot54_764760();
    virtual void Slot55_764760(); virtual void Slot56_764760(); virtual void Slot57_764760(); virtual void Slot58_764760();
    virtual void Slot59_764760(); virtual void Slot5A_764760(); virtual void Slot5B_764760(); virtual void Slot5C_764760();
    virtual void Slot5D_764760();
    virtual bool VFunc5E_764760();  // +0x2F0 (slot 94)
    virtual void Slot5F_764760(); virtual void Slot60_764760(); virtual void Slot61_764760(); virtual void Slot62_764760();
    virtual void Slot63_764760(); virtual void Slot64_764760(); virtual void Slot65_764760(); virtual void Slot66_764760();
    virtual void Slot67_764760(); virtual void Slot68_764760(); virtual void Slot69_764760(); virtual void Slot6A_764760();
    virtual void Slot6B_764760(); virtual void Slot6C_764760(); virtual void Slot6D_764760(); virtual void Slot6E_764760();
    virtual void Slot6F_764760(); virtual void Slot70_764760(); virtual void Slot71_764760(); virtual void Slot72_764760();
    virtual void Slot73_764760(); virtual void Slot74_764760(); virtual void Slot75_764760(); virtual void Slot76_764760();
    virtual void Slot77_764760(); virtual void Slot78_764760(); virtual void Slot79_764760(); virtual void Slot7A_764760();
    virtual void Slot7B_764760(); virtual void Slot7C_764760(); virtual void Slot7D_764760(); virtual void Slot7E_764760();
    virtual void Slot7F_764760(); virtual void Slot80_764760(); virtual void Slot81_764760(); virtual void Slot82_764760();
    virtual void Slot83_764760(); virtual void Slot84_764760(); virtual void Slot85_764760(); virtual void Slot86_764760();
    virtual void Slot87_764760(); virtual void Slot88_764760(); virtual void Slot89_764760(); virtual void Slot8A_764760();
    virtual void Slot8B_764760(); virtual void Slot8C_764760(); virtual void Slot8D_764760(); virtual void Slot8E_764760();
    virtual void Slot8F_764760(); virtual void Slot90_764760(); virtual void Slot91_764760(); virtual void Slot92_764760();
    virtual void Slot93_764760(); virtual void Slot94_764760(); virtual void Slot95_764760(); virtual void Slot96_764760();
    virtual void Slot97_764760(); virtual void Slot98_764760();
    virtual bool VFunc99_764760(bool a_flag);  // +0x4C8 (slot 153)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_764760) == 0x20, "FormBase_764760 size");

struct Cell_764760
{
    std::uint8_t unk00[0x46];  // 00
    bool         flag46;       // 46
};
static_assert(offsetof(Cell_764760, flag46) == 0x46, "Cell_764760::flag46");

struct Process_764760
{
    std::uint8_t unk00[0x137];  // 000
    bool         flag137;       // 137
};
static_assert(offsetof(Process_764760, flag137) == 0x137, "Process_764760::flag137");

struct Actor_764760 : FormBase_764760, RefObject_764760
{
    bool GetMount_764760(SmartPtr_764760<Actor_764760>& a_out);  // callee: 0x6d32c0
    bool Check679460(bool a_flag);                                // callee: 0x679460

    std::uint8_t    unk30[0x30];   // 30
    Cell_764760*    parentCell60;  // 60
    std::uint8_t    unk68[0x90];   // 68
    Process_764760* aiProcessF8;   // F8
};
static_assert(offsetof(Actor_764760, parentCell60) == 0x60, "Actor_764760::parentCell60");
static_assert(offsetof(Actor_764760, aiProcessF8) == 0xF8, "Actor_764760::aiProcessF8");

struct ActorRefHolder_764760
{
    explicit ActorRefHolder_764760(Handle_764760& a_handle) : ptr()
    {
        PointerHandleManager_764760<Actor_764760>::GetSmartPointer_764760(a_handle, ptr);
    }

    ~ActorRefHolder_764760() {}

    SmartPtr_764760<Actor_764760> ptr;  // 00
};

extern Actor_764760*      g_player_764760;
extern std::uint32_t      g_currentIndex_764760;
extern Handle_764760*     g_highActorData_764760;
extern std::uint32_t      g_highActorCount_764760;

Handle_764760 Function764760(bool a_next);  // compared: 0x764760
