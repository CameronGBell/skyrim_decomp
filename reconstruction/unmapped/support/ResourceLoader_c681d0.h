// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPackfileData, hkReferencedObject: declared and labelled in the included headers
// ObjectResource, ResourceLoader, LoadedObject, address, type, names, types, packfile, data, unk00, a_object, a_registry, a_source, a_types, a_data, object, resource, Load, LoadObject, Finish, PostFinish, SetNames, SetTypes, Adopt, ObjectSource: GUESS(low) STANDIN; a resource holds a loaded object and two registries
#pragma once

#include "../../bshavok/hkPackfileData_cbf540.h"

struct ObjectSource;
struct LoadedObject
{
    void* address;        // 00
    const void* type;     // 08
};

class ObjectResource : public hkReferencedObject
{
public:
    explicit ObjectResource(const LoadedObject& a_object);  // callee at 0xcc0120
    void SetNames(hkReferencedObject* a_registry);  // callee at 0xcc0370
    void SetTypes(hkReferencedObject* a_registry);  // callee at 0xcc03b0

    LoadedObject object;        // 10
    hkReferencedObject* names;  // 20
    hkReferencedObject* types;  // 28
};

class ResourceLoader
{
public:
    ObjectResource* Load(const ObjectSource& a_source, hkReferencedObject* a_types);
    LoadedObject LoadObject(const ObjectSource& a_source);  // callee at 0xc66710
    void Finish(hkReferencedObject* a_types);  // callee at 0xc66c20
    void PostFinish();  // callee at 0xc67780

    // Replace the temporary packfile, taking over the caller's reference.
    void Adopt(hkPackfileData* a_data)
    {
        if (data && data != a_data) {
            data->RemoveReference();
        }
        data = a_data;
    }

    unsigned char unk00[0x68];  // 00
    hkReferencedObject* names;  // 68
    hkPackfileData* data;       // 70
};
