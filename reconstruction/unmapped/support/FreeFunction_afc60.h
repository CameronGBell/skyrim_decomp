// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Creator1_afc60, Map1Table_afc60, Map1Mgr_afc60, AutoReg1Base_afc60, AutoReg1_afc60, Creator2_afc60, Map2Table_afc60, Map2Mgr_afc60, AutoReg2_afc60, Creator3_afc60, Map3Table_afc60, Map3Mgr_afc60, AutoReg3Base_afc60, AutoReg3_afc60, RegObj_afc60, GetKey1_8c2050, GetKey2_8c1dd0, g_reg_32555f8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Creator1_afc60
{
    // Virtual destructor for the first factory interface.
    virtual ~Creator1_afc60() {}
};

struct Map1Table_afc60
{
    void Insert_4e33a0(const std::uint32_t& a_key, Creator1_afc60* const& a_creator, bool* a_replaced);  // callee at 0x4e33a0
};

struct Map1Mgr_afc60
{
    // noexcept: merged body in leaves/StaticZeroTable.cpp (0x89e370) only zero-initializes its static table and registers cleanup.
    static Map1Mgr_afc60* GetSingleton_89e370() noexcept;  // callee at 0x89e370

    std::uint64_t   unk00;    // 00
    Map1Table_afc60 table08;  // 08
};
static_assert(offsetof(Map1Mgr_afc60, table08) == 0x08, "Map1Mgr_afc60::table08 offset");

struct AutoReg1Base_afc60 : Creator1_afc60
{
    // Registers this creator in the first factory map under a_key.
    inline explicit AutoReg1Base_afc60(const std::uint32_t& a_key)
    {
        Creator1_afc60* self = this;
        bool            replaced;
        Map1Mgr_afc60::GetSingleton_89e370()->table08.Insert_4e33a0(a_key, self, &replaced);
    }

    // Virtual destructor for the first auto-registration base.
    ~AutoReg1Base_afc60() override {}
};

struct AutoReg1_afc60 : AutoReg1Base_afc60
{
    // Forwards the registration key to AutoReg1Base_afc60.
    inline explicit AutoReg1_afc60(const std::uint32_t& a_key) : AutoReg1Base_afc60(a_key) {}

    // Virtual destructor for the first derived auto-registration base.
    ~AutoReg1_afc60() override {}
};

struct Creator2_afc60
{
    // Virtual destructor for the second factory interface.
    virtual ~Creator2_afc60() {}
};

struct Map2Table_afc60
{
    void Insert_4f34a0(const std::uint32_t& a_key, Creator2_afc60* const& a_creator, bool* a_replaced);  // callee at 0x4f34a0
};

struct Map2Mgr_afc60
{
    // noexcept: merged body in leaves/StaticZeroTable.cpp (0x4fa1b0) only zero-initializes its static table and registers cleanup.
    static Map2Mgr_afc60* GetSingleton_4fa1b0() noexcept;  // callee at 0x4fa1b0

    std::uint64_t   unk00;    // 00
    Map2Table_afc60 table08;  // 08
};
static_assert(offsetof(Map2Mgr_afc60, table08) == 0x08, "Map2Mgr_afc60::table08 offset");

struct AutoReg2_afc60 : Creator2_afc60
{
    // Registers this creator in the second factory map under a_key.
    inline explicit AutoReg2_afc60(const std::uint32_t& a_key)
    {
        Creator2_afc60* self = this;
        bool            replaced;
        Map2Mgr_afc60::GetSingleton_4fa1b0()->table08.Insert_4f34a0(a_key, self, &replaced);
    }

    // Virtual destructor for the second auto-registration base.
    ~AutoReg2_afc60() override {}
};

struct Creator3_afc60
{
    // Virtual destructor for the third factory interface.
    virtual ~Creator3_afc60() {}
};

struct Map3Table_afc60
{
    void Insert_80d6f0(const std::uint32_t& a_key, Creator3_afc60* const& a_creator, bool* a_replaced);  // callee at 0x80d6f0
};

struct Map3Mgr_afc60
{
    // noexcept: merged body in leaves/StaticZeroTable.cpp (0x80dc90) only zero-initializes its static table and registers cleanup.
    static Map3Mgr_afc60* GetSingleton_80dc90() noexcept;  // callee at 0x80dc90

    std::uint64_t   unk00;    // 00
    Map3Table_afc60 table08;  // 08
};
static_assert(offsetof(Map3Mgr_afc60, table08) == 0x08, "Map3Mgr_afc60::table08 offset");

struct AutoReg3Base_afc60 : Creator3_afc60
{
    // Registers this creator in the third factory map under a_key.
    inline explicit AutoReg3Base_afc60(const std::uint32_t& a_key)
    {
        Creator3_afc60* self = this;
        bool            replaced;
        Map3Mgr_afc60::GetSingleton_80dc90()->table08.Insert_80d6f0(a_key, self, &replaced);
    }

    // Virtual destructor for the third auto-registration base.
    ~AutoReg3Base_afc60() override {}
};

std::uint32_t GetKey1_8c2050();  // callee at 0x8c2050
std::uint32_t GetKey2_8c1dd0();  // callee at 0x8c1dd0

struct AutoReg3_afc60 : AutoReg3Base_afc60
{
    // Evaluates the third class key before constructing AutoReg3Base_afc60.
    inline AutoReg3_afc60() : AutoReg3Base_afc60(GetKey2_8c1dd0()) {}
};

struct RegObj_afc60 : AutoReg1_afc60, AutoReg2_afc60, AutoReg3_afc60
{
    // Registers all three factory bases under their respective runtime class keys.
    inline RegObj_afc60() :
        AutoReg1_afc60(GetKey1_8c2050()),
        AutoReg2_afc60(GetKey1_8c2050()),
        AutoReg3_afc60()
    {
    }

    // Virtual destructor for the combined registration object.
    ~RegObj_afc60() override {}
};
static_assert(sizeof(RegObj_afc60) == 0x18, "RegObj_afc60 size");
