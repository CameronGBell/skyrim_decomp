// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4aa630, Rtti_4aa630, Collision_4aa630, Node_4aa630, FilterInfo_4aa630, Form_4aa630, Actor_4aa630, World_4aa630, Cell_4aa630, Self_4aa630, g_rtti_4aa630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rtti_4aa630
{
    const char* name00;
    const Rtti_4aa630* base08;
};

extern const Rtti_4aa630 g_rtti_4aa630;  // external: 0x33d3c88

struct Collision_4aa630
{
    virtual ~Collision_4aa630();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void* GetBody();  // slot 18 (+0x90)
};

struct Node_4aa630
{
    virtual ~Node_4aa630();
    virtual void Slot1();
    virtual const Rtti_4aa630* GetRTTI() const;  // slot 2 (+0x10)
    virtual Node_4aa630* AsNode();  // slot 3 (+0x18)

    bool IsKindOf(const Rtti_4aa630* a_target) const
    {
        for (const Rtti_4aa630* rtti = GetRTTI(); rtti; rtti = rtti->base08) {
            if (rtti == a_target) {
                return true;
            }
        }
        return false;
    }

    void ApplyFilter(std::uint16_t a_group, bool a_flag1, bool a_flag2);  // callee at 0x104cb00

    std::uint8_t unk08[0x38];
    Collision_4aa630* collision40;
    std::uint8_t unk48[0xD0];
    Node_4aa630** children118;
    std::uint16_t childrenCapacity120;
    std::uint16_t childrenCount122;
};

static_assert(offsetof(Node_4aa630, collision40) == 0x40, "collision40 offset");
static_assert(offsetof(Node_4aa630, children118) == 0x118, "children118 offset");
static_assert(offsetof(Node_4aa630, childrenCount122) == 0x122, "childrenCount122 offset");

struct FilterInfo_4aa630
{
    std::uint16_t unk00;
    std::uint16_t group02;
};

struct Actor_4aa630;

struct Form_4aa630
{
    Actor_4aa630* AsActor()
    {
        return formType1A == 0x3E ? reinterpret_cast<Actor_4aa630*>(this) : nullptr;
    }

    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

static_assert(offsetof(Form_4aa630, formType1A) == 0x1A, "formType1A offset");

struct Actor_4aa630 : public Form_4aa630
{
    FilterInfo_4aa630* GetCollisionFilterInfo(FilterInfo_4aa630* a_out);  // callee at 0x690be0
};

struct World_4aa630
{
    virtual ~World_4aa630();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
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
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void AttachObject(Node_4aa630* a_target, Node_4aa630* a_root);  // slot 54 (+0x1B0)
};

struct Cell_4aa630
{
    World_4aa630* GetWorld();  // callee at 0x2be9b0

    std::uint64_t unk00;
};

struct Self_4aa630
{
    virtual ~Self_4aa630();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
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
    virtual void Slot40();
    virtual Node_4aa630* GetRoot();  // slot 41 (+0x148)

    std::uint64_t unk08;
    std::uint64_t unk10;
    Cell_4aa630* cell18;
};

static_assert(offsetof(Self_4aa630, cell18) == 0x18, "cell18 offset");

void Function4aa630(Self_4aa630* a_self, Form_4aa630* a_form);  // compared: 0x4aa630
