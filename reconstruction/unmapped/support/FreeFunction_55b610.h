// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node_55b610, RefPtr_55b610, Owner_55b610, Function55b610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Node_55b610
{
    virtual ~Node_55b610();
    virtual void DeleteThis();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual std::uint32_t Slot3C(std::uint32_t a_param, void* a_data, std::uint32_t a_flags, float a_weight);
    virtual void          Slot3D(std::uint32_t a_handle);

    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount08));
    }

    void DecRef()
    {
        // Atomically decrement the intrusive reference count and destroy on the final release.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount08));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount08;
    std::uint8_t  unk0C[0xE8];
    std::uint32_t flagsF4;
    std::uint8_t  unkF8[0x78];
    std::uint32_t count170;
};
static_assert(offsetof(Node_55b610, refCount08) == 0x08, "Node_55b610 refCount08 offset");
static_assert(offsetof(Node_55b610, flagsF4) == 0xF4, "Node_55b610 flagsF4 offset");
static_assert(offsetof(Node_55b610, count170) == 0x170, "Node_55b610 count170 offset");

struct RefPtr_55b610
{
    RefPtr_55b610(const RefPtr_55b610& a_other)
    {
        Node_55b610* const next = a_other.ptr;
        if (next != nullptr) {
            next->IncRef();
        }
        ptr = next;
    }

    ~RefPtr_55b610()
    {
        Node_55b610* const cur = ptr;
        if (cur != nullptr) {
            cur->DecRef();
        }
    }

    RefPtr_55b610& operator=(const RefPtr_55b610& a_other)
    {
        Node_55b610* const old = ptr;
        Node_55b610* const next = a_other.ptr;
        if (old != next) {
            if (next != nullptr) {
                next->IncRef();
            }
            ptr = next;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    Node_55b610* operator->() const { return ptr; }

    Node_55b610* ptr;
};
static_assert(sizeof(RefPtr_55b610) == 0x08, "RefPtr_55b610 size");

struct Owner_55b610
{
    std::uint8_t  unk00[0x30];
    void*         data30;
    std::uint64_t unk38;
    std::uint32_t param40;
    std::uint8_t  unk44[0x1C];
    RefPtr_55b610 ptr60;
    RefPtr_55b610 ptr68;
    std::uint32_t handle70;
    float         value74;
    float         scale78;
};
static_assert(offsetof(Owner_55b610, data30) == 0x30, "Owner_55b610 data30 offset");
static_assert(offsetof(Owner_55b610, param40) == 0x40, "Owner_55b610 param40 offset");
static_assert(offsetof(Owner_55b610, ptr60) == 0x60, "Owner_55b610 ptr60 offset");
static_assert(offsetof(Owner_55b610, ptr68) == 0x68, "Owner_55b610 ptr68 offset");
static_assert(offsetof(Owner_55b610, handle70) == 0x70, "Owner_55b610 handle70 offset");
static_assert(offsetof(Owner_55b610, scale78) == 0x78, "Owner_55b610 scale78 offset");

void Function55b610(Owner_55b610* a_self);  // compared: 0x55b610
