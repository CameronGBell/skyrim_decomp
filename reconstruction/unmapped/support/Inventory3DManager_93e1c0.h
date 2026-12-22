// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Inventory3DManager, Inventory3DManager::UnloadInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryModel, InventoryModelPtr, InventoryRenderNode, InventoryModelEntry, InventoryModelStorage, InventoryModelStorageBase, InventoryModelCountBase, InventoryModelArray, InventoryWriteLock, ScopedInventoryWriteLock, InventoryExtraData, InventoryModelManager, InventoryStateManager, g_modelManager, g_inventoryState, UnloadModel, NotifyUnloaded, LockForWrite, UnlockForWrite, Clear, ClearLocked, Reset, Get, Data, Empty, Back, refCount, ptr, flags, node, capacity, local, inlineEntries, heapEntries, storage, size, lock, extraData, modelEntries, itemModel, unk00, unk04, unk18, unk150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class InventoryModel
{
public:
    virtual ~InventoryModel() = default;

    long refCount;  // 08
};
static_assert(offsetof(InventoryModel, refCount) == 0x08, "InventoryModel::refCount offset");

class InventoryModelPtr
{
public:
    InventoryModel* Get() const { return ptr; }

    void Reset()
    {
        InventoryModel* current = ptr;
        if (current != nullptr) {
            ptr = nullptr;
            // Decrement intrusive reference count and destroy on final release.
            if (_InterlockedExchangeAdd(&current->refCount, -1) == 1) {
                delete current;
            }
        }
    }

    InventoryModel* ptr;  // 00
};
static_assert(sizeof(InventoryModelPtr) == 0x08, "InventoryModelPtr size");

struct InventoryRenderNode
{
    std::uint8_t unk00[0xF4];  // 00
    std::uint32_t flags;       // F4
};
static_assert(offsetof(InventoryRenderNode, flags) == 0xF4, "InventoryRenderNode::flags offset");

struct InventoryModelEntry
{
    std::uint8_t unk00[0x10];   // 00
    InventoryRenderNode* node;  // 10
    std::uint8_t unk18[0x08];   // 18
};
static_assert(offsetof(InventoryModelEntry, node) == 0x10, "InventoryModelEntry::node offset");
static_assert(sizeof(InventoryModelEntry) == 0x20, "InventoryModelEntry size");

union InventoryModelStorage
{
    InventoryModelEntry inlineEntries[7];
    InventoryModelEntry* heapEntries;
};
static_assert(sizeof(InventoryModelStorage) == 0xE0, "InventoryModelStorage size");

struct InventoryModelStorageBase
{
    InventoryModelEntry* Data()
    {
        return local ? storage.inlineEntries : storage.heapEntries;
    }

    std::uint32_t capacity : 31;    // 00
    std::uint32_t local : 1;        // 00:31
    std::uint32_t unk04;            // 04
    InventoryModelStorage storage;  // 08
};
static_assert(offsetof(InventoryModelStorageBase, storage) == 0x08, "InventoryModelStorageBase::storage offset");
static_assert(sizeof(InventoryModelStorageBase) == 0xE8, "InventoryModelStorageBase size");

struct InventoryModelCountBase
{
    bool Empty() const { return size == 0; }

    std::uint32_t size;  // 00
};
static_assert(sizeof(InventoryModelCountBase) == 0x04, "InventoryModelCountBase size");

struct InventoryModelArray : InventoryModelStorageBase, InventoryModelCountBase
{
    InventoryModelEntry& Back()
    {
        return Data()[size - 1];
    }
};
static_assert(offsetof(InventoryModelArray, size) == 0xE8, "InventoryModelArray::size offset");

class InventoryWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(InventoryWriteLock) == 0x08, "InventoryWriteLock size");

class ScopedInventoryWriteLock
{
public:
    explicit ScopedInventoryWriteLock(InventoryWriteLock& a_lock) : lock(&a_lock)
    {
        lock->LockForWrite();
    }

    ~ScopedInventoryWriteLock()
    {
        if (lock != nullptr) {
            lock->UnlockForWrite();
        }
    }

private:
    InventoryWriteLock* lock;
};

class InventoryExtraData
{
public:
    void Clear(bool a_release);

    void ClearLocked()
    {
        ScopedInventoryWriteLock guard(lock);
        Clear(true);
    }

    std::uint8_t unk00[0x18];  // 00
    InventoryWriteLock lock;   // 18
};
static_assert(offsetof(InventoryExtraData, lock) == 0x18, "InventoryExtraData::lock offset");
static_assert(sizeof(InventoryExtraData) == 0x20, "InventoryExtraData size");

class InventoryModelManager
{
public:
    void UnloadModel(InventoryModel* a_model, bool a_force);
};

extern InventoryModelManager* g_modelManager;

class InventoryStateManager
{
public:
    void NotifyUnloaded();
};

extern InventoryStateManager* g_inventoryState;

class Inventory3DManager
{
public:
    void UnloadInventoryItem();  // compared: 0x93e1c0

    std::uint8_t unk00[0x40];          // 00
    InventoryExtraData extraData;      // 40
    InventoryModelArray modelEntries;  // 60
    std::uint8_t unk150[0x08];         // 150
    InventoryModelPtr itemModel;       // 158
};
static_assert(offsetof(Inventory3DManager, extraData) == 0x40, "Inventory3DManager::extraData offset");
static_assert(offsetof(Inventory3DManager, modelEntries) == 0x60, "Inventory3DManager::modelEntries offset");
static_assert(offsetof(Inventory3DManager, itemModel) == 0x158, "Inventory3DManager::itemModel offset");
