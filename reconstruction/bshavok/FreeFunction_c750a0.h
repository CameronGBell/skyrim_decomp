// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVersionPatchManager, UidFromClassVersion, PatchType, PATCH_DEPENDS, DependsPatch, ComponentPatch, PatchInfo, oldName, newName, oldVersion, newVersion, component, numComponent, name, version, type, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// getClassVersion, m_uidFromClassVersion, m_patches, m_patchIndexFromUid, UidMap, UidItem, uid, index, HeapArray, m_items, insert, hkDataWorld, hkDataClassImpl, newClass, newObject, newArray, getType, getContents, findAllClasses, findClass, getWorld, getName, getVersion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkPointerMap, getWithDefault, setAllDependeciesToDo, UidItem::operator==, rhs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkPointerMapStorage, m_map, a_key, a_default, a_item, a_name, a_version: GUESS(low)
// GetWithDefault, numElems, hashMod: GUESS(low); as in hkPointerMap_acaf10.h
// hkArray, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject.h"

// The table behind a map of addresses or numbers. The members have the names of the merged hkPointerMap_acaf10.h, which
// declares the lookup with an address as the key and a signed value; here the keys are numbers of classes.
struct hkPointerMapStorage
{
    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960

    void*        data;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};
static_assert(sizeof(hkPointerMapStorage) == 0x10, "hkPointerMapStorage size");

// A map with typed keys and values over the table of numbers.
template <class K, class V>
struct hkPointerMap
{
    // The value under a key, or the default when the key is missing.
    V getWithDefault(K a_key, V a_default) const
    {
        return static_cast<V>(m_map.GetWithDefault(a_key, static_cast<std::uint64_t>(a_default)));
    }

    hkPointerMapStorage m_map;  // 00
};

// Leads from the number of a class in one version to a place in a list.
using UidMap = hkPointerMap<std::uint64_t, std::int32_t>;

// A class in one version and the patch that changes it.
struct UidItem
{
    std::uint64_t uid;    // 00
    std::int32_t  index;  // 08

    // Two items are the same when they are about the same class and version.
    bool operator==(UidItem rhs) const { return uid == rhs.uid; }
};
static_assert(sizeof(UidItem) == 0x10, "UidItem size");

// An array that keeps the items with the lowest patch number first.
template <class T>
struct HeapArray
{
    void insert(const T& a_item);  // callee at 0xc74e60

    hkArray<T> m_items;  // 00
};

// A partial view of one class of a data world. Only the slots up to getVersion are named.
class hkDataClassImpl
{
public:
    virtual ~hkDataClassImpl();
    virtual void         getWorld() const;
    virtual const char*  getName() const;
    virtual std::int32_t getVersion() const;
};

// A partial view of a set of class descriptions. The parameters of the slots before findClass are left out.
class hkDataWorld : public hkReferencedObject
{
public:
    virtual void             newClass();
    virtual void             newObject();
    virtual void             newArray();
    virtual void             getType();
    virtual void             getContents();
    virtual void             findAllClasses();
    virtual hkDataClassImpl* findClass(const char* a_name) const;
};

// A partial view of the manager of the patches between versions of classes.
class hkVersionPatchManager : public hkReferencedObject
{
public:
    class UidFromClassVersion;

    enum PatchType : std::int32_t
    {
        PATCH_DEPENDS = 7,
    };

    struct DependsPatch
    {
        const char*  name;     // 00
        std::int32_t version;  // 08
    };

    struct ComponentPatch
    {
        PatchType   type;  // 00
        const void* data;  // 08
    };

    struct PatchInfo
    {
        const char*           oldName;       // 00
        const char*           newName;       // 08
        std::int32_t          oldVersion;    // 10
        std::int32_t          newVersion;    // 14
        const ComponentPatch* component;     // 18
        std::int32_t          numComponent;  // 20
    };

    // The number of a class in one version. The merged Ownerc73700 declares the function at this address without
    // parameters.
    std::uint64_t getClassVersion(const char* a_name, std::int32_t a_version) const;  // callee at 0xc73700

    UidFromClassVersion*      m_uidFromClassVersion;  // 10
    hkArray<const PatchInfo*> m_patches;              // 18
    UidMap                    m_patchIndexFromUid;    // 28
};
static_assert(offsetof(hkVersionPatchManager, m_patchIndexFromUid) == 0x28, "hkVersionPatchManager::m_patchIndexFromUid offset");

// Adds a class and everything its patch depends on to the list of patches still to be done.
void setAllDependeciesToDo(HeapArray<UidItem>& todo, const char* classname, std::int32_t version, const hkDataWorld& worldToUpdate,
    const hkVersionPatchManager& man, const UidMap& idxNewSrcFromUid, const UidMap& patchesDone);  // compared: 0xc750a0
