// Source exposure: mixed (pinned local image and the existing shared Havok property declaration).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// BShkbAnimationGraph_bd4700: STANDIN GUESS(low); graph layout from the member accesses.
// BShkbAnimationGraph_bd4700::Functionbd4700: GUESS(low); purpose inferred from caller data.
// Ragdollbd4700, Driverbd4700, Typebd4700, Objectbd4700, Collisionbd4700, Blendbd4700: STANDIN GUESS(low); body array, property type chain and weight fields.
// GetHavokProperty, hkpWorldObject: from the shared property lookup header.
// IsCollision, AsCollision, GetType, GetBlend, collisionTypebd4700, Lookup, Ragdoll, bodies, count, driver, parent, flags, first, second, Unk_NN: GUESS(low)
// Body, name, enabled, value, ragdoll, i, object, blend, type: GUESS(low)
#pragma once
#include "../../bshavok/FreeFunction_1047d80.h"

struct Typebd4700
{
    const char* name;
    const Typebd4700* parent;
};

extern const Typebd4700 collisionTypebd4700;

struct Blendbd4700
{
    unsigned char unk00[0x28];
    float first;
    float second;
};

struct Objectbd4700
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual const Typebd4700* GetType();

    // Check the type chain of a physics property.
    bool IsCollision()
    {
        for (auto type = GetType(); type; type = type->parent) {
            if (type == &collisionTypebd4700) {
                return true;
            }
        }
        return false;
    }
};

struct Collisionbd4700 : Objectbd4700
{
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual Blendbd4700* GetBlend();

    unsigned char unk08[0x10];
    unsigned short flags;

    // Only objects of the selected type carry the collision flags.
    static Collisionbd4700* AsCollision(void* value)
    {
        auto object = static_cast<Objectbd4700*>(value);
        if (!object) {
            return nullptr;
        }
        return object->IsCollision() ? static_cast<Collisionbd4700*>(object) : nullptr;
    }
};

struct Ragdollbd4700
{
    unsigned char unk00[0x10];
    hkpWorldObject** bodies;
    int count;

    // Return the indexed physics object.
    hkpWorldObject* Body(int i) const { return bodies[i]; }
};

struct Driverbd4700
{
    Ragdollbd4700* Lookup();
};

struct BShkbAnimationGraph_bd4700
{
    unsigned char unk00[0xF0];
    Driverbd4700* driver;

    // A graph without a driver has no ragdoll.
    Ragdollbd4700* Ragdoll() const
    {
        if (!driver) {
            return nullptr;
        }
        return driver->Lookup();
    }

    void Functionbd4700(bool enabled);
};
