// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_13427c0, Member_13427c0, Provider_13427c0, Derived_13427c0, g_contentType_13427c0, kMode_13427c0, unk08, unk00, member, context, a_host, a_port, a_arg4, a_context, a_provider, a_flag, a_useOctetStream, a_type: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_contentType_13427c0[];

// Owned sub-object initialized via provider callback at offset 0x21FC0.
struct Member_13427c0
{
    ~Member_13427c0();  // external: 0x12dc880

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Member_13427c0) == 0x10, "Member_13427c0 size");

// Interface supplying the Member_13427c0 instance through virtual slot 3.
struct Provider_13427c0
{
    virtual void           Slot00() = 0;
    virtual void           Slot01() = 0;
    virtual void           Slot02() = 0;
    virtual Member_13427c0 MakeMember() = 0;
};

// Polymorphic request base constructed out of line at 0x13dbad0.
struct Base_13427c0
{
    Base_13427c0(std::uint32_t a_mode, const char* a_host, std::uint16_t a_port, void* a_arg4, bool a_flag);  // external: 0x13dbad0
    ~Base_13427c0();  // external: 0x1342990

    virtual void Slot00();
    void SetContentType_13d4050(const char* a_type);  // external: 0x13d4050

    std::uint8_t unk08[0x21FB8];  // 00008
};
static_assert(sizeof(Base_13427c0) == 0x21FC0, "Base_13427c0 size");

// Derived request that initializes the base, acquires its member via a_provider, and optionally sets content type.
struct Derived_13427c0 : public Base_13427c0
{
    Derived_13427c0(const char* a_host, std::uint16_t a_port, void* a_arg4, void* a_context, Provider_13427c0* a_provider, bool a_flag, bool a_useOctetStream);  // compared: 0x13427c0
    void Slot00() override;

    Member_13427c0 member;   // 21FC0
    void*          context;  // 21FD0
};
static_assert(offsetof(Derived_13427c0, member) == 0x21FC0, "Derived_13427c0::member offset");
static_assert(offsetof(Derived_13427c0, context) == 0x21FD0, "Derived_13427c0::context offset");
