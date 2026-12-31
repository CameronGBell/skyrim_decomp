// Source exposure: mixed (the pinned image listing and its run-time type information; through NoInit_c72950.h, hkBuiltinTypeRegistry_c641a0.h, hkPointerMap_c72950.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPackfileData: EXE_RTTI STANDIN; only what these functions need is declared
// _ptr, contents, contentsClassName, trackedObjects, trackedTypes, classNameRegistry, areDestructorsCalled, memory, chunks, exports, imports: GUESS(low); offsets and sizes are from the listing
// RegistryPtr: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkPackfileData (hkResource)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBuiltinTypeRegistry_c641a0.h"
#include "NoInit_c72950.h"
#include "hkPointerMap_c72950.h"

// A counted pointer to a registry.
struct RegistryPtr
{
    RegistryPtr() : _ptr(nullptr) {}
    RegistryPtr& operator=(hkReferencedObject* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_object;
        return *this;
    }

    hkReferencedObject* _ptr;  // 0
};

class hkPackfileData : public hkReferencedObject
{
public:
    hkPackfileData();
    virtual ~hkPackfileData();

    void*          contents;              // 10
    void*          contentsClassName;     // 18
    hkPointerMap   trackedObjects;        // 20
    hkStringMap    trackedTypes;          // 30
    RegistryPtr    classNameRegistry;     // 48
    std::int32_t   areDestructorsCalled;  // 50
    hkArray<void*> memory;                // 58
    hkArray<void*> chunks;                // 68
    hkArray<void*> exports;               // 78
    hkArray<void*> imports;               // 88
};
