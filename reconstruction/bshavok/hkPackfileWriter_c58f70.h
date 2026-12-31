// Source exposure: mixed (the pinned image listing and its run-time type information, community declarations, CrashLogger PDB names, sibling symbol file and public Fallout 4 sibling through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVtableClassRegistry, hkBuiltinTypeRegistry, hkPackfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// HasVtable, Unk01, Unk02, Unk03, GetClassFromVirtualInstance, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, g_defaultObjectListener, SetContents, AddObject, objectIndex, replacements, contentsIndex, contentsClassIndex: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>)
// WriterMap, WriterArray, T, ObjectInfo, objects, unk40, unk50, unk68, unk80, names, indexOfName, unkB8, unkD0, unkD8, unkE8, unk100, unk110, unk120, options, a_options: GUESS(low) STANDIN; objects and replacements as in hkPackfileWriter_c590b0.h, names and indexOfName as in hkPackfileWriter_c599f0.h
// hkCachedHashMap, hkStringMapOperations, PackfileOptions_c768d0: declared and labelled in FreeFunction_ab59d0.h and PackfileOptions_c768d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMapStorage_b08ae0.h"
#include "FreeFunction_ab59d0.h"
#include "PackfileOptions_c768d0.h"

class hkClass
{
public:
    hkBool HasVtable() const;  // callee at 0xab1cd0
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void           Unk01();
    virtual void           Unk02();
    virtual void           Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual void                   Unk03();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};
extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;
extern void*                  g_defaultObjectListener;

struct ObjectInfo;

class hkPackfileWriter : public hkReferencedObject
{
public:
    // The shared base only declares the destructor virtually. The caller in hkPackfileWriter_c59040.h uses slot 03.
    virtual void Unk01();
    virtual void Unk02();
    virtual void SetContents(const void* a_object, const hkClass* a_class, const hkVtableClassRegistry* a_registry, void* a_listener);
    void         AddObject(const void* a_object, const hkClass* a_class, const hkVtableClassRegistry* a_registry, void* a_listener,
                void* a_nestedListener);  // callee at 0xc592f0

    explicit hkPackfileWriter(const PackfileOptions_c768d0& a_options);

    // The shared storage types are aggregates. Each writer starts with empty containers.
    template <class T>
    struct WriterArray : hkArray<T>
    {
        // Start with no storage and mark it as unowned.
        WriterArray()
        {
            this->_data = nullptr;
            this->_size = 0;
            this->_capacityAndFlags = INT32_MIN;
        }
    };

    struct WriterMap : hkPointerMapStorage
    {
        // A mask of minus one represents an empty table.
        WriterMap()
        {
            elements = nullptr;
            numElements = 0;
            hashMod = -1;
        }
    };

    WriterArray<ObjectInfo> objects;
    WriterMap objectIndex;
    WriterMap replacements;
    WriterMap unk40;
    hkCachedHashMap unk50;
    hkCachedHashMap unk68;
    WriterMap unk80;
    WriterArray<char*> names;
    hkCachedHashMap indexOfName;
    WriterArray<void*> unkB8;
    std::int32_t contentsIndex;
    std::int32_t contentsClassIndex;
    void* unkD0;
    WriterMap unkD8;
    hkCachedHashMap unkE8;
    WriterArray<void*> unk100;
    WriterMap unk110;
    std::int32_t unk120;
    PackfileOptions_c768d0 options;
};
static_assert(offsetof(hkPackfileWriter, options) == 0x128, "writer options offset");
