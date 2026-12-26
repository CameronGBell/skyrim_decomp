// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_1374720, Member_1374720, Provider_1374720, Derived_1374720, unk08, unk00, member21FC0, a_count, a_data, a_index, a_context, a_enabled, a_member, a_provider: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Base_1374720
{
public:
    Base_1374720(std::uint32_t a_count, void* a_data, std::uint16_t a_index, void* a_context, bool a_enabled);  // external: 0x13dbad0
    virtual ~Base_1374720();  // external: 0x1715590

    std::uint8_t unk08[0x21FB8];  // 00008
};
static_assert(sizeof(Base_1374720) == 0x21FC0, "Base_1374720 size");

struct Member_1374720
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Member_1374720) == 0x10, "Member_1374720 size");

class Provider_1374720
{
public:
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void InitMember(Member_1374720* a_member);
};

class Derived_1374720 : public Base_1374720
{
public:
    // Constructs the base object with count 0 and initializes member21FC0 through a_provider.
    Derived_1374720(void* a_data, std::uint16_t a_index, void* a_context, Provider_1374720* a_provider, bool a_enabled);  // compared: 0x1374720
    ~Derived_1374720() override;

    Member_1374720 member21FC0;  // 21FC0
};
static_assert(offsetof(Derived_1374720, member21FC0) == 0x21FC0, "Derived_1374720::member21FC0 offset");
