// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_reg_af2a0, Table_af2a0, Mgr1_af2a0, Mgr2_af2a0, Mgr3_af2a0, Creator1_af2a0, AutoReg1_af2a0, Mid1_af2a0, Creator2_af2a0, AutoReg2_af2a0, Creator3_af2a0, AutoReg3_af2a0, Mid3_af2a0, Combined_af2a0, GetType1_89d640, GetType3_89d400, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Creator1_af2a0;
struct Creator2_af2a0;
struct Creator3_af2a0;

std::uint32_t GetType1_89d640();  // external: 0x89d640
std::uint32_t GetType3_89d400();  // external: 0x89d400

template <class Factory>
struct Table_af2a0
{
    bool Insert(const std::uint32_t& a_key, const Factory* const& a_factory, bool* a_replaced);
};

struct Mgr1_af2a0
{
    void Register(const std::uint32_t& a_type, const Creator1_af2a0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af2a0<Creator1_af2a0> table;    // 08
};
static_assert(offsetof(Mgr1_af2a0, table) == 0x08, "Mgr1_af2a0::table offset");

struct Mgr2_af2a0
{
    void Register(const std::uint32_t& a_type, const Creator2_af2a0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af2a0<Creator2_af2a0> table;    // 08
};
static_assert(offsetof(Mgr2_af2a0, table) == 0x08, "Mgr2_af2a0::table offset");

struct Mgr3_af2a0
{
    void Register(const std::uint32_t& a_type, const Creator3_af2a0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af2a0<Creator3_af2a0> table;    // 08
};
static_assert(offsetof(Mgr3_af2a0, table) == 0x08, "Mgr3_af2a0::table offset");

// noexcept: merged bodies in leaves/StaticZeroTable.cpp only zero-initialize static tables and register cleanup, so they cannot throw.
Mgr1_af2a0* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr2_af2a0* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr3_af2a0* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

struct Creator1_af2a0
{
    Creator1_af2a0() {}
    virtual ~Creator1_af2a0();  // external: 0x89c680
};

struct AutoReg1_af2a0 : public Creator1_af2a0
{
    explicit AutoReg1_af2a0(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_af2a0() override;  // external: 0x89c630
};

struct Mid1_af2a0 : public AutoReg1_af2a0
{
    Mid1_af2a0() : AutoReg1_af2a0(GetType1_89d640()) {}
};

struct Creator2_af2a0
{
    Creator2_af2a0() {}
    virtual ~Creator2_af2a0();  // external: 0x4f3850
};

struct AutoReg2_af2a0 : public Creator2_af2a0
{
    explicit AutoReg2_af2a0(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_af2a0() override;  // external: 0x89c610
};

struct Creator3_af2a0
{
    Creator3_af2a0() {}
    virtual ~Creator3_af2a0();  // external: 0x89c660
};

struct AutoReg3_af2a0 : public Creator3_af2a0
{
    explicit AutoReg3_af2a0(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

struct Mid3_af2a0 : public AutoReg3_af2a0
{
    Mid3_af2a0() : AutoReg3_af2a0(GetType3_89d400()) {}
};

struct Combined_af2a0 : public Mid1_af2a0, public AutoReg2_af2a0, public Mid3_af2a0
{
    Combined_af2a0() : Mid1_af2a0(), AutoReg2_af2a0(GetType1_89d640()), Mid3_af2a0() {}
    ~Combined_af2a0() override;
};
