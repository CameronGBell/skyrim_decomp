// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; sibling bodies from leaves/SimpleListDeletingDtor.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; list removal helpers adapted from leaves/SimpleListDeletingDtor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function22d840, ReadWriteLock_22d840, ReadLockGuard_22d840, ExtraDataList_22d840, FormBase_22d840, ObjectRef_22d840, ObjectRefHandle_22d840, RefHandlePtr_22d840, SimpleList_22d840, InventoryEntry_22d840: GUESS(low) STANDIN
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// SimpleList_22d840::RemoveAll, IsEmpty, RemoveHead, Remove: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted from leaves/SimpleListDeletingDtor.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct ObjectRef_22d840;
using ObjectRefHandle_22d840 = BSPointerHandle<ObjectRef_22d840>;
using RefHandlePtr_22d840 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ObjectRef_22d840>>;

struct ReadWriteLock_22d840
{
    void LockForRead();    // callee: 0xce3250
    void UnlockForRead();  // callee: 0xce3510

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ReadWriteLock_22d840) == 0x08, "ReadWriteLock_22d840 size");

struct ReadLockGuard_22d840
{
    explicit ReadLockGuard_22d840(ReadWriteLock_22d840& a_lock) : lock(&a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard_22d840()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadWriteLock_22d840* lock;  // 00
};

struct ExtraDataList_22d840
{
    ObjectRefHandle_22d840* GetReferenceHandle(ObjectRefHandle_22d840* a_out) const;  // callee: 0x164c80
    bool                    HasAlias() const;                                         // callee: 0x1639a0
    bool                    HasTypeImpl(std::uint32_t a_type) const;                  // callee: 0x1573e0

    inline bool HasType(std::uint32_t a_type) const
    {
        ReadLockGuard_22d840 guard(lock18);
        return HasTypeImpl(a_type);
    }

    std::uint64_t                unk00[3];  // 00
    mutable ReadWriteLock_22d840 lock18;    // 18
};
static_assert(offsetof(ExtraDataList_22d840, lock18) == 0x18, "ExtraDataList_22d840::lock18");

struct FormBase_22d840
{
    virtual ~FormBase_22d840();  // 00
    std::uint64_t unk08[3];      // 08
};
static_assert(sizeof(FormBase_22d840) == 0x20, "FormBase_22d840 size");

struct ObjectRef_22d840 : FormBase_22d840, BSHandleRefObject
{
    std::uint64_t        unk30[8];     // 30
    ExtraDataList_22d840 extraList70;  // 70
};
static_assert(offsetof(ObjectRef_22d840, extraList70) == 0x70, "ObjectRef_22d840::extraList70");

template <class T>
struct SimpleList_22d840
{
    ~SimpleList_22d840() { RemoveAll(nullptr, nullptr); }

    inline void RemoveAll(void (*a_delete)(SimpleList_22d840*, void*), void* a_data)
    {
        while (next) {
            SimpleList_22d840* after = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    inline bool IsEmpty() const { return !next && !item; }

    inline void RemoveHead(void (*a_delete)(SimpleList_22d840*, void*) = nullptr, void* a_data = nullptr)
    {
        SimpleList_22d840* entry = next;
        if (entry) {
            next = entry->next;
            item = entry->item;
            entry->next = nullptr;
            if (a_delete) {
                a_delete(entry, a_data);
            } else {
                delete entry;
            }
        } else {
            item = nullptr;
        }
    }

    inline void Remove(const T& a_item, void (*a_delete)(SimpleList_22d840*, void*) = nullptr, void* a_data = nullptr)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        SimpleList_22d840* entry = this;
        SimpleList_22d840* previous = this;
        while (entry && entry->item != a_item) {
            previous = entry;
            entry = entry->next;
        }
        if (entry) {
            if (entry == this) {
                RemoveHead(a_delete, a_data);
            } else {
                previous->next = entry->next;
                entry->next = nullptr;
                if (a_delete) {
                    a_delete(entry, a_data);
                } else {
                    delete entry;
                }
            }
        }
    }

    T                  item;  // 00
    SimpleList_22d840* next;  // 08
};
static_assert(sizeof(SimpleList_22d840<void*>) == 0x10, "SimpleList_22d840 size");

struct InventoryEntry_22d840
{
    ~InventoryEntry_22d840();  // callee: 0x228110

    std::uint64_t                             unk00;         // 00
    SimpleList_22d840<ExtraDataList_22d840*>* extraLists08;  // 08
    std::uint64_t                             unk10;         // 10
};
static_assert(sizeof(InventoryEntry_22d840) == 0x18, "InventoryEntry_22d840 size");

void Function22d840(SimpleList_22d840<InventoryEntry_22d840*>** a_list);  // compared: 0x22d840
