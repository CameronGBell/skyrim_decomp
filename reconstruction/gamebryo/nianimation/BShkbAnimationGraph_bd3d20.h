// Source exposure: mixed (pinned local image and shared Havok array and reference declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// BShkbAnimationGraph_bd3d20: STANDIN GUESS(low); graph layout from the member accesses.
// BShkbAnimationGraph_bd3d20::Functionbd3d20: GUESS(low); purpose inferred from caller data.
// Ragdollbd3d20, Driverbd3d20, Typebd3d20, Objectbd3d20, Constraintbd3d20, Listbd3d20, Bindingbd3d20, Bodybd3d20: STANDIN GUESS(low); body-to-constraint traversal and replacement.
// Retain, Release, IsConstraint, type, replacement, binding, ragdoll, Find, Type, AsConstraint, Valid, Index, Get, Lookup, Ragdoll, body, bodies, constraint, bindings, indices, candidate, name, parent, constraintTypebd3d20, driver, items, count, i, j, list, index, mapped, current, other, Unk_NN: GUESS(low)
// hkReferencedObject and hkArray: shared engine declarations.
#pragma once
#include "../../bshavok/hkReferencedObject.h"
#include "../../bshavok/hkArray.h"

struct Typebd3d20
{
    const char* name;
    const Typebd3d20* parent;
};

extern Typebd3d20 constraintTypebd3d20;

// A counted constraint instance held by the ragdoll.
struct Bindingbd3d20 : hkReferencedObject
{
    void Retain();
    void Release();
};

struct Constraintbd3d20;

struct Objectbd3d20
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual const Typebd3d20* Type();

    // Check whether the runtime type chain includes a constraint.
    bool IsConstraint()
    {
        for (auto type = Type(); type; type = type->parent) {
            if (type == &constraintTypebd3d20) {
                return true;
            }
        }
        return false;
    }
};

struct Constraintbd3d20 : Objectbd3d20
{
    unsigned char unk08[8];
    Bindingbd3d20* binding;
    void* Valid();

    // Require a constraint before using object-specific fields.
    static Constraintbd3d20* AsConstraint(Objectbd3d20* other)
    {
        if (!other) {
            return nullptr;
        }
        return other->IsConstraint() ? static_cast<Constraintbd3d20*>(other) : nullptr;
    }
};

struct Listbd3d20
{
    unsigned char unk00[0x28];
    Objectbd3d20** items;
    unsigned char unk30[8];
    unsigned count;
};

struct Bodybd3d20
{
    unsigned char unk00[0x18];
    Listbd3d20* list;
};

struct Ragdollbd3d20
{
    unsigned char unk00[0x10];
    hkArray<Bodybd3d20*> bodies;
    hkArray<Bindingbd3d20*> bindings;
    hkArray<int> indices;

    // Find an array entry by value.
    template<class T>
    static int Find(const hkArray<T>& items, const T& candidate)
    {
        for (int i = 0; i < items._size; ++i) {
            if (items._data[i] == candidate) {
                return i;
            }
        }
        return -1;
    }

    // Map a body to its first index in the lookup table.
    int Index(Bodybd3d20* body)
    {
        int index = Find(bodies, body);
        return index == -1 ? -1 : Find(indices, index);
    }

    // The first body has no parent binding.
    Bindingbd3d20* Get(int index)
    {
        int mapped = indices._data[index] - 1;
        return mapped < 0 ? nullptr : bindings._data[mapped];
    }
};

struct Driverbd3d20
{
    Ragdollbd3d20* Lookup();
};

struct BShkbAnimationGraph_bd3d20
{
    unsigned char unk00[0xF0];
    Driverbd3d20* driver;

    // Get the current instance if the driver exists.
    Ragdollbd3d20* Ragdoll()
    {
        if (!driver) {
            return nullptr;
        }
        return driver->Lookup();
    }

    void Functionbd3d20();
};
