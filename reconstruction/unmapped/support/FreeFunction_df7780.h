// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf7780, RefObj_df7780, RefPtr_df7780, Loader_df7780, Base_df7780, Derived_df7780, g_names_1a3c2c8: GUESS(low) STANDIN
// Release_cf3250, SetRaw, VFunc0, VFunc1, VFunc2, VFunc3, ResolveBatch, refCount08, ptr, ptr10, ptr18, ptr20, ptr28, ptr30, ptr38, ptr40, ptr48, ptr50: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

struct RefObj_df7780
{
    void Release_cf3250();  // external: 0xcf3250
};

struct RefPtr_df7780
{
    RefPtr_df7780() : ptr(nullptr) {}

    void SetRaw(RefObj_df7780* a_ptr)
    {
        if (ptr != nullptr) {
            ptr->Release_cf3250();
        }
        ptr = a_ptr;
    }

    RefObj_df7780* ptr;  // 00
};
static_assert(sizeof(RefPtr_df7780) == 0x8, "RefPtr_df7780 size");

struct Loader_df7780
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void ResolveBatch(RefObj_df7780** a_out, const void* a_names, std::uint32_t a_count);  // slot 4 (+0x20)
};

extern const char* const g_names_1a3c2c8[9];

struct Base_df7780
{
    Base_df7780()
    {
        refCount08.store(1, std::memory_order_relaxed);
    }
    virtual void VFunc0();

    std::atomic<std::int32_t> refCount08;  // 08
};
static_assert(offsetof(Base_df7780, refCount08) == 0x8, "Base_df7780::refCount08 offset");

struct Derived_df7780 : public Base_df7780
{
    Derived_df7780()
        : Base_df7780(), ptr10(), ptr18(), ptr20(), ptr28(), ptr30(), ptr38(), ptr40(), ptr48(), ptr50()
    {
    }

    void VFunc0() override;

    RefPtr_df7780 ptr10;  // 10
    RefPtr_df7780 ptr18;  // 18
    RefPtr_df7780 ptr20;  // 20
    RefPtr_df7780 ptr28;  // 28
    RefPtr_df7780 ptr30;  // 30
    RefPtr_df7780 ptr38;  // 38
    RefPtr_df7780 ptr40;  // 40
    RefPtr_df7780 ptr48;  // 48
    RefPtr_df7780 ptr50;  // 50
};
static_assert(sizeof(Derived_df7780) == 0x58, "Derived_df7780 size");
static_assert(offsetof(Derived_df7780, ptr10) == 0x10, "Derived_df7780::ptr10 offset");
static_assert(offsetof(Derived_df7780, ptr18) == 0x18, "Derived_df7780::ptr18 offset");
static_assert(offsetof(Derived_df7780, ptr20) == 0x20, "Derived_df7780::ptr20 offset");
static_assert(offsetof(Derived_df7780, ptr28) == 0x28, "Derived_df7780::ptr28 offset");
static_assert(offsetof(Derived_df7780, ptr30) == 0x30, "Derived_df7780::ptr30 offset");
static_assert(offsetof(Derived_df7780, ptr38) == 0x38, "Derived_df7780::ptr38 offset");
static_assert(offsetof(Derived_df7780, ptr40) == 0x40, "Derived_df7780::ptr40 offset");
static_assert(offsetof(Derived_df7780, ptr48) == 0x48, "Derived_df7780::ptr48 offset");
static_assert(offsetof(Derived_df7780, ptr50) == 0x50, "Derived_df7780::ptr50 offset");

Derived_df7780* Functiondf7780(Derived_df7780& a_self, Loader_df7780* a_loader);  // compared: 0xdf7780
