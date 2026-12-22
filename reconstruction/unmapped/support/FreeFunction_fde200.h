// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfde200, Type_fde200, Object_fde200, g_type_fde200, name, parent, Slot0, Slot1, GetType, unknown, value, HasType_fde200: GUESS(low)
#pragma once

struct Type_fde200
{
    const char* name;
    const Type_fde200* parent;
};

extern const Type_fde200 g_type_fde200;

struct Object_fde200
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual const Type_fde200* GetType() const = 0;
    unsigned char unknown[24];
    void* value;
};

static inline bool HasType_fde200(const Type_fde200* type)
{
    for (; type; type = type->parent) {
        if (type == &g_type_fde200)
            return true;
    }
    return false;
}

void* Functionfde200(const Object_fde200* object);
