// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_factory_af3d0, Table1_af3d0, Manager1_af3d0, Table2_af3d0, Manager2_af3d0, Table3_af3d0, Manager3_af3d0, Creator1_af3d0, AutoRegFactory1_af3d0, AutoReg1_af3d0, Creator2_af3d0, AutoRegFactory2_af3d0, Creator3_af3d0, AutoRegFactory3_af3d0, AutoReg3_af3d0, Derived_af3d0, GetKey1_89d6f0, GetKey2_89d500, GetManager1_89e370, GetManager2_4fa1b0, GetManager3_80dc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table1_af3d0 {
    bool Insert(const std::uint32_t& key, const void* const& creator, bool* replaced);  // callee at 0x4e33a0
};

struct Manager1_af3d0 {
    std::uint64_t unk00;
    Table1_af3d0 table08;
};
static_assert(offsetof(Manager1_af3d0, table08) == 0x08, "Manager1_af3d0::table08 offset");

struct Table2_af3d0 {
    bool Insert(const std::uint32_t& key, const void* const& creator, bool* replaced);  // callee at 0x4f34a0
};

struct Manager2_af3d0 {
    std::uint64_t unk00;
    Table2_af3d0 table08;
};
static_assert(offsetof(Manager2_af3d0, table08) == 0x08, "Manager2_af3d0::table08 offset");

struct Table3_af3d0 {
    bool Insert(const std::uint32_t& key, const void* const& creator, bool* replaced);  // callee at 0x80d6f0
};

struct Manager3_af3d0 {
    std::uint64_t unk00;
    Table3_af3d0 table08;
};
static_assert(offsetof(Manager3_af3d0, table08) == 0x08, "Manager3_af3d0::table08 offset");

std::uint32_t GetKey1_89d6f0();  // callee at 0x89d6f0
std::uint32_t GetKey2_89d500();  // callee at 0x89d500
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x89e370) only zero-initializes its static table and registers cleanup.
Manager1_af3d0* GetManager1_89e370() noexcept;  // callee at 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x4fa1b0) only zero-initializes its static table and registers cleanup.
Manager2_af3d0* GetManager2_4fa1b0() noexcept;  // callee at 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp (0x80dc90) only zero-initializes its static table and registers cleanup.
Manager3_af3d0* GetManager3_80dc90() noexcept;  // callee at 0x80dc90

class Creator1_af3d0 {
public:
    virtual ~Creator1_af3d0() {}
    virtual void* Create() const = 0;
    virtual void Destroy(const void* object) const = 0;
};

class AutoRegFactory1_af3d0 : public Creator1_af3d0 {
public:
    explicit AutoRegFactory1_af3d0(const std::uint32_t& key)
    {
        bool replaced;
        const void* self = this;
        GetManager1_89e370()->table08.Insert(key, self, &replaced);
    }

    ~AutoRegFactory1_af3d0() override {}
};

class AutoReg1_af3d0 : public AutoRegFactory1_af3d0 {
public:
    explicit AutoReg1_af3d0(const std::uint32_t& key)
        : AutoRegFactory1_af3d0(key)
    {}

    ~AutoReg1_af3d0() override {}
};

class Creator2_af3d0 {
public:
    virtual ~Creator2_af3d0() {}
    virtual void* Create() const = 0;
    virtual void Destroy(const void* object) const = 0;
};

class AutoRegFactory2_af3d0 : public Creator2_af3d0 {
public:
    explicit AutoRegFactory2_af3d0(const std::uint32_t& key)
    {
        bool replaced;
        const void* self = this;
        GetManager2_4fa1b0()->table08.Insert(key, self, &replaced);
    }

    ~AutoRegFactory2_af3d0() override {}
};

class Creator3_af3d0 {
public:
    virtual ~Creator3_af3d0() {}
    virtual void* Create() const = 0;
    virtual void Destroy(const void* object) const = 0;
};

class AutoRegFactory3_af3d0 : public Creator3_af3d0 {
public:
    explicit AutoRegFactory3_af3d0(const std::uint32_t& key)
    {
        bool replaced;
        const void* self = this;
        GetManager3_80dc90()->table08.Insert(key, self, &replaced);
    }

    ~AutoRegFactory3_af3d0() override {}
};

class AutoReg3_af3d0 : public AutoRegFactory3_af3d0 {
public:
    AutoReg3_af3d0()
        : AutoRegFactory3_af3d0(GetKey2_89d500())
    {}

    ~AutoReg3_af3d0() override {}
};

class Derived_af3d0
    : public AutoReg1_af3d0
    , public AutoRegFactory2_af3d0
    , public AutoReg3_af3d0 {
public:
    Derived_af3d0()
        : AutoReg1_af3d0(GetKey1_89d6f0())
        , AutoRegFactory2_af3d0(GetKey1_89d6f0())
        , AutoReg3_af3d0()
    {}

    ~Derived_af3d0() override {}

    void* Create() const override;
    void Destroy(const void* object) const override;
};
static_assert(sizeof(Derived_af3d0) == 0x18, "Derived_af3d0 size");
