// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_factory_b0120, Table1_b0120, Manager1_b0120, Table2_b0120, Manager2_b0120, Table3_b0120, Manager3_b0120, Creator1_b0120, AutoRegFactory1_b0120, AutoReg1_b0120, Creator2_b0120, AutoRegFactory2_b0120, Creator3_b0120, AutoRegFactory3_b0120, AutoReg3_b0120, Derived_b0120, GetKey1_8cf9c0, GetKey2_8cf810, GetManager1_89e370, GetManager2_4fa1b0, GetManager3_80dc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table1_b0120
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);
};

struct Manager1_b0120
{
    std::uint64_t unk00;    // 00
    Table1_b0120  table08;  // 08
};
static_assert(offsetof(Manager1_b0120, table08) == 0x08, "Manager1_b0120::table08 offset");

struct Table2_b0120
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);
};

struct Manager2_b0120
{
    std::uint64_t unk00;    // 00
    Table2_b0120  table08;  // 08
};
static_assert(offsetof(Manager2_b0120, table08) == 0x08, "Manager2_b0120::table08 offset");

struct Table3_b0120
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);
};

struct Manager3_b0120
{
    std::uint64_t unk00;    // 00
    Table3_b0120  table08;  // 08
};
static_assert(offsetof(Manager3_b0120, table08) == 0x08, "Manager3_b0120::table08 offset");

std::uint32_t GetKey1_8cf9c0();
std::uint32_t GetKey2_8cf810();
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x89e370) only zero-initializes its static table and registers cleanup.
Manager1_b0120* GetManager1_89e370() noexcept;
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x4fa1b0) only zero-initializes its static table and registers cleanup.
Manager2_b0120* GetManager2_4fa1b0() noexcept;
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x80dc90) only zero-initializes its static table and registers cleanup.
Manager3_b0120* GetManager3_80dc90() noexcept;

class Creator1_b0120
{
public:
    virtual ~Creator1_b0120() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory1_b0120 : public Creator1_b0120
{
public:
    explicit AutoRegFactory1_b0120(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager1_89e370()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory1_b0120() override {}
};

class AutoReg1_b0120 : public AutoRegFactory1_b0120
{
public:
    explicit AutoReg1_b0120(const std::uint32_t& a_key) :
        AutoRegFactory1_b0120(a_key)
    {}

    ~AutoReg1_b0120() override {}
};

class Creator2_b0120
{
public:
    virtual ~Creator2_b0120() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory2_b0120 : public Creator2_b0120
{
public:
    explicit AutoRegFactory2_b0120(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager2_4fa1b0()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory2_b0120() override {}
};

class Creator3_b0120
{
public:
    virtual ~Creator3_b0120() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory3_b0120 : public Creator3_b0120
{
public:
    explicit AutoRegFactory3_b0120(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager3_80dc90()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory3_b0120() override {}
};

class AutoReg3_b0120 : public AutoRegFactory3_b0120
{
public:
    AutoReg3_b0120() :
        AutoRegFactory3_b0120(GetKey2_8cf810())
    {}

    ~AutoReg3_b0120() override {}
};

class Derived_b0120 :
    public AutoReg1_b0120,
    public AutoRegFactory2_b0120,
    public AutoReg3_b0120
{
public:
    Derived_b0120() :
        AutoReg1_b0120(GetKey1_8cf9c0()),
        AutoRegFactory2_b0120(GetKey1_8cf9c0()),
        AutoReg3_b0120()
    {}

    ~Derived_b0120() override {}

    void* Create() const override;
    void  Destroy(const void* a_object) const override;
};
static_assert(sizeof(Derived_b0120) == 0x18, "Derived_b0120 size");
