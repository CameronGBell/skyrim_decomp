// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetTypeIdA_af730, GetTypeIdB_af730, GetManager1_af730, GetManager2_af730, GetManager3_af730, Table1_af730, Table2_af730, Table3_af730, Manager1_af730, Manager2_af730, Manager3_af730, Creator1_af730, AutoReg1_af730, AutoReg1Wrap_af730, Builder_af730, AutoReg2_af730, Creator3_af730, AutoReg3_af730, AutoReg3Wrap_af730, Registration_af730, g_reg_af730, Insert, Register, unk00, table, a_key, a_creator, a_replaced, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Creator1_af730
{
    virtual ~Creator1_af730();  // rva: 0x8a6630
};

struct Builder_af730
{
    virtual ~Builder_af730();  // rva: 0x4f3850
};

struct Creator3_af730
{
    virtual ~Creator3_af730();  // rva: 0x8a6610
};

struct Table1_af730
{
    bool Insert(const std::uint32_t& a_key, const Creator1_af730* const& a_creator, bool* a_replaced);  // rva: 0x4e33a0
};

struct Table2_af730
{
    bool Insert(const std::uint32_t& a_key, const Builder_af730* const& a_creator, bool* a_replaced);  // rva: 0x4f34a0
};

struct Table3_af730
{
    bool Insert(const std::uint32_t& a_key, const Creator3_af730* const& a_creator, bool* a_replaced);  // rva: 0x80d6f0
};

struct Manager1_af730
{
    void Register(const std::uint32_t& a_type, const Creator1_af730* a_creator)
    {
        bool replaced;
        table.Insert(a_type, a_creator, &replaced);
    }

    std::uint64_t unk00;  // 00
    Table1_af730  table;  // 08
};

struct Manager2_af730
{
    void Register(const std::uint32_t& a_type, const Builder_af730* a_creator)
    {
        bool replaced;
        table.Insert(a_type, a_creator, &replaced);
    }

    std::uint64_t unk00;  // 00
    Table2_af730  table;  // 08
};

struct Manager3_af730
{
    void Register(const std::uint32_t& a_type, const Creator3_af730* a_creator)
    {
        bool replaced;
        table.Insert(a_type, a_creator, &replaced);
    }

    std::uint64_t unk00;  // 00
    Table3_af730  table;  // 08
};

std::uint32_t GetTypeIdA_af730();  // rva: 0x8a7b60
std::uint32_t GetTypeIdB_af730();  // rva: 0x8a7960
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x89e370) only zero-initializes its static table and registers cleanup.
Manager1_af730* GetManager1_af730() noexcept;  // rva: 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x4fa1b0) only zero-initializes its static table and registers cleanup.
Manager2_af730* GetManager2_af730() noexcept;  // rva: 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x80dc90) only zero-initializes its static table and registers cleanup.
Manager3_af730* GetManager3_af730() noexcept;  // rva: 0x80dc90

struct AutoReg1_af730 : Creator1_af730
{
    explicit AutoReg1_af730(std::uint32_t a_type)
    {
        GetManager1_af730()->Register(a_type, this);
    }
};

struct AutoReg1Wrap_af730 : AutoReg1_af730
{
    AutoReg1Wrap_af730() :
        AutoReg1_af730(GetTypeIdA_af730())
    {
    }

    ~AutoReg1Wrap_af730() override;  // rva: 0x8a65f0
};

struct AutoReg2_af730 : Builder_af730
{
    explicit AutoReg2_af730(std::uint32_t a_type)
    {
        GetManager2_af730()->Register(a_type, this);
    }

    ~AutoReg2_af730() override;  // rva: 0x8a65d0
};

struct AutoReg3_af730 : Creator3_af730
{
    explicit AutoReg3_af730(std::uint32_t a_type)
    {
        GetManager3_af730()->Register(a_type, this);
    }
};

struct AutoReg3Wrap_af730 : AutoReg3_af730
{
    AutoReg3Wrap_af730() :
        AutoReg3_af730(GetTypeIdB_af730())
    {
    }
};

struct Registration_af730 : AutoReg1Wrap_af730, AutoReg2_af730, AutoReg3Wrap_af730
{
    Registration_af730() :
        AutoReg2_af730(GetTypeIdA_af730())
    {
    }

    ~Registration_af730() override;
};
static_assert(sizeof(Registration_af730) == 0x18, "Registration_af730 size");
