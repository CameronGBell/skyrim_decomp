// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContactMgr_b7d9f0, ContactBody_b7d9f0, ContactPointInfo_b7d9f0, ContactEvent_b7d9f0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3c, unk40, unk48, unk50, unk58, unk298, bodyA, bodyB, ProcessContact, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, RemoveContactPoint, a_bodyA, a_bodyB, a_input, a_pointInfo, a_sepVel, a_contact, a_mgrData, a_outImpulse, a_properties, a_id, FillContactProperties_b7e370, DispatchWorldContact_b6c830, DispatchEntityContact_b68ab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ContactBody_b7d9f0
{
    std::uint64_t unk00[83];  // 00
    std::uint16_t unk298;     // 298
};
static_assert(offsetof(ContactBody_b7d9f0, unk298) == 0x298, "unk298 offset");

struct ContactPointInfo_b7d9f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class ContactMgr_b7d9f0;

struct ContactEvent_b7d9f0
{
    void*              unk00;  // 00
    void*              unk08;  // 08
    std::int32_t       unk10;  // 10
    std::uint32_t      unk14;  // 14
    std::uint64_t      unk18;  // 18
    void*              unk20;  // 20
    void*              unk28;  // 28
    void*              unk30;  // 30
    float              unk38;  // 38
    std::int32_t       unk3c;  // 3C
    ContactMgr_b7d9f0* unk40;  // 40
    void*              unk48;  // 48
    ContactPointInfo_b7d9f0* unk50;  // 50
    float              unk58;  // 58
};
static_assert(offsetof(ContactEvent_b7d9f0, unk58) == 0x58, "unk58 offset");

extern ContactBody_b7d9f0* FillContactProperties_b7e370(ContactMgr_b7d9f0* a_mgr, void* a_bodyA, void* a_bodyB, std::int32_t a_maxKeys, void* a_properties);
extern void DispatchWorldContact_b6c830(void* a_world, ContactEvent_b7d9f0* a_event);
extern void DispatchEntityContact_b68ab0(ContactBody_b7d9f0* a_body, ContactEvent_b7d9f0* a_event);

class ContactMgr_b7d9f0
{
public:
    // Virtual destructor slot.
    virtual ~ContactMgr_b7d9f0() {}
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void RemoveContactPoint(std::uint64_t a_id, void* a_properties) = 0;  // 08 (0x40)

    std::int32_t ProcessContact(void* a_bodyA, void* a_bodyB, void* a_input, ContactPointInfo_b7d9f0* a_pointInfo, float a_sepVel, void* a_contact, void* a_mgrData, float* a_outImpulse, void* a_properties);

    std::uint64_t       unk08[2];   // 08
    void*               unk18;      // 18
    std::uint64_t       unk20[16];  // 20
    ContactBody_b7d9f0* bodyA;      // A0
    ContactBody_b7d9f0* bodyB;      // A8
};
static_assert(offsetof(ContactMgr_b7d9f0, bodyA) == 0xA0, "bodyA offset");
static_assert(offsetof(ContactMgr_b7d9f0, bodyB) == 0xA8, "bodyB offset");
