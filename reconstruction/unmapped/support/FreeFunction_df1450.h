// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1450, Owner_df1450, Child_df1450, Resource_df1450, ChildMethods_df1450, ResourceMethods_df1450, methods, reserved, destroy, release, resource, first, second, child, Detach_df1450, Drop_df1450, Finish_df1450, g_ownerMethods_df1450, g_baseMethods_df1450: GUESS(low)
#pragma once

struct Child_df1450;
struct Resource_df1450;

struct ChildMethods_df1450 {
    void (*destroy)(Child_df1450*, unsigned);
};

struct Child_df1450 {
    const ChildMethods_df1450* methods;
};

struct ResourceMethods_df1450 {
    void* reserved[8];
    void (*release)(Resource_df1450*);
};

struct Resource_df1450 {
    const ResourceMethods_df1450* methods;
};

struct Owner_df1450 {
    const void* methods;
    void* reserved[2];
    Resource_df1450* resource;
    void* first;
    void* second;
    Child_df1450* child;
};

extern "C" const void* const g_ownerMethods_df1450[];
extern "C" const void* const g_baseMethods_df1450[];
extern "C" void Detach_df1450(Child_df1450*);
extern "C" void Drop_df1450(void*);
extern "C" void Finish_df1450(Owner_df1450*);

void Functiondf1450(Owner_df1450* owner);
