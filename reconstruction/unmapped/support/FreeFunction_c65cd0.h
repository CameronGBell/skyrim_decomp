// Source exposure: mixed (pinned image listing, community declarations, sibling code and CrashLogger names through the included headers).
// Code origin: adapted layout and ownership helper from FreeFunction_c65ec0 and ResourceLoader_c681d0 at 6b6d607a (CC0-1.0), original loading logic.
// SPDX-License-Identifier: CC0-1.0
// LoadPackfile, LoadContext, LoadArray, LoadClass, LoadSource, LoadResult, LoadMap, LoadKey, LoadPatch, LoadEntry, LoadSlot, SetPackfileContents, IsNull, GetName, Build, AddClassNames, Adopt: GUESS(low) STANDIN; temporary builder after FreeFunction_c65ec0 and ResourceLoader_c681d0
// data, count, capacity, entries, hashMask, waiting, patches, indices, spare, records, pending, finished, names, mode, object, type, a_source, a_names, a_data: GUESS(low); by their use in loading and retaining objects
// hkPackfileData, hkReferencedObject: from the included header, labelled there
#pragma once

#include "../../bshavok/hkPackfileData_cbf540.h"

struct LoadClass
{
    const char* GetName() const;  // callee at 0xab16c0
};

struct LoadSource
{
    int IsNull() const;  // callee at 0xc5ae30
};

struct LoadResult
{
    void* object;           // 00
    const LoadClass* type;  // 08
};

struct LoadKey;
struct LoadPatch;
struct LoadEntry;
struct LoadSlot;

template <class T>
struct LoadArray
{
    T* data = nullptr;               // 00
    int count = 0;                   // 08
    unsigned capacity = 0x80000000;  // 0C
};

template <class T>
struct LoadMap
{
    T* entries = nullptr;  // 00
    int count = 0;         // 08
    int hashMask = -1;     // 0C
};

void SetPackfileContents(hkPackfileData&, void*, const char*);  // callee at 0xcbfee0

struct LoadContext
{
    // The context holds a reference to the name registry until cleanup.
    inline explicit LoadContext(hkReferencedObject* a_names)
    {
        if (a_names) {
            a_names->AddReference();
        }
        names = a_names;
        data = nullptr;
        mode = 0;
    }

    ~LoadContext();  // callee at 0xc662c0
    LoadResult Build(const LoadSource& a_source);  // callee at 0xc66710
    void AddClassNames(hkPackfileData& a_data);  // callee at 0xc66db0

    // Take ownership of a packfile reference, dropping the old one.
    inline void Adopt(hkPackfileData* a_data)
    {
        if (data && data != a_data) {
            data->RemoveReference();
        }
        data = a_data;
    }

    LoadArray<LoadKey> waiting;      // 00
    LoadArray<LoadPatch> patches;   // 10
    LoadMap<LoadSlot> indices;      // 20
    int spare = -1;                 // 30
    LoadMap<LoadEntry> records;     // 38
    LoadArray<LoadKey> pending;     // 48
    LoadArray<LoadResult> finished; // 58
    hkReferencedObject* names;      // 68
    hkPackfileData* data;           // 70
    int mode;                       // 78
};
static_assert(offsetof(LoadContext, data) == 0x70, "data offset");

hkPackfileData* LoadPackfile(const LoadSource& a_source, hkReferencedObject* a_names);
