// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged constructor's header Inventory3DManager_93d7b0.h, whose member destructors are only declared
// SPDX-License-Identifier: CC0-1.0
// Inventory3DManager, MenuEventHandler: EXE_RTTI
// Inventory3DManager::dtor_deleting, Inventory3DManager::itemPosCopy, Inventory3DManager::itemPos, Inventory3DManager::itemScaleCopy, Inventory3DManager::itemScale, Inventory3DManager::currentLightScheme, Inventory3DManager::tempRef, Inventory3DManager::originalExtra, Inventory3DManager::loadedModels, Inventory3DManager::zoomDistance, Inventory3DManager::zoomProgress, Inventory3DManager::loadTask, Inventory3DManager::enableUserInput, Inventory3DManager::unk161, Inventory3DManager::startedZoom: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandler::refCount, MenuEventHandler::registered, MenuEventHandler::unk0D, Inventory3DSingleton, Inventory3DSingleton::unk00, g_inventory3DManager: GUESS(low)
// LoadTask_93f730, LoadTask_93f730::refCount, LoadTaskPointer, LoadTaskPointer::ptr: GUESS(low) STANDIN
// ExtraList157470, ExtraList157470::unk00, LoadedModel, LoadedModel::unk00, LoadedModelStorage, LoadedModelStorage::Free, LoadedModelStorage::GetData, LoadedModelStorage::capacity, LoadedModelStorage::unk04, LoadedModelStorage::heap, LoadedModelStorage::local, LoadedModelCount, LoadedModelCount::size, LoadedModelArray, LoadedModelArray::DestructItems, a_start, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class Inventory3DManager;
extern Inventory3DManager* g_inventory3DManager;  // rva: 0x32309f8

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler() {}  // 00

    std::uint32_t refCount;    // 08
    bool          registered;  // 0C
    std::uint8_t  unk0D[3];    // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// Forgets the manager when it goes away.
class Inventory3DSingleton
{
public:
    ~Inventory3DSingleton() { g_inventory3DManager = nullptr; }

    std::uint8_t unk00;  // 00
};

class ExtraList157470
{
public:
    ~ExtraList157470();  // compared callee: 0x157470

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(ExtraList157470) == 0x20, "ExtraList157470 size");

struct LoadedModel
{
    std::uint64_t unk00[4];  // 00
};

// The storage of a small array: seven models inline, or a heap block once they no longer fit.
class LoadedModelStorage
{
public:
    void Free();  // compared callee: 0xce2900
    LoadedModel* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00; negative while the models are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        LoadedModel* heap;
        LoadedModel  local[7];
    };  // 08
};
static_assert(sizeof(LoadedModelStorage) == 0xE8, "LoadedModelStorage size");

class LoadedModelCount
{
public:
    ~LoadedModelCount();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

class LoadedModelArray : public LoadedModelStorage, public LoadedModelCount
{
public:
    ~LoadedModelArray()
    {
        if (GetData()) {
            DestructItems(0, size);
            Free();
            size = 0;
        }
    }

    // Destroys a_count models starting at index a_start, leaving the storage in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x93f8d0
};
static_assert(sizeof(LoadedModelArray) == 0xF0, "LoadedModelArray size");

// Any shared object with a virtual destructor in front of its count.
class LoadTask_93f730
{
public:
    virtual ~LoadTask_93f730();  // 00

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Holds one reference to the load task.
class LoadTaskPointer
{
public:
    ~LoadTaskPointer()
    {
        LoadTask_93f730* held = ptr;
        if (held) {
            // the loader thread shares the count
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&held->refCount));
            if (count == 0) {
                delete held;
            }
        }
    }

    LoadTask_93f730* ptr;  // 00
};
static_assert(sizeof(LoadTaskPointer) == 0x8, "LoadTaskPointer size");

class Inventory3DManager : public Inventory3DSingleton, public MenuEventHandler
{
public:
    ~Inventory3DManager() override;  // compared: 0x93f730, the deleting form

    float                          itemPosCopy[3];      // 014
    float                          itemPos[3];          // 020
    float                          itemScaleCopy;       // 02C
    float                          itemScale;           // 030
    std::int32_t                   currentLightScheme;  // 034
    void*                          tempRef;             // 038
    ExtraList157470                originalExtra;       // 040
    LoadedModelArray               loadedModels;        // 060
    float                          zoomDistance;        // 150
    float                          zoomProgress;        // 154
    LoadTaskPointer                loadTask;            // 158
    bool                           enableUserInput;     // 160
    std::uint8_t                   unk161;              // 161
    bool                           startedZoom;         // 162
};
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "Inventory3DManager::itemPosCopy offset");
static_assert(offsetof(Inventory3DManager, originalExtra) == 0x40, "Inventory3DManager::originalExtra offset");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "Inventory3DManager::loadedModels offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "Inventory3DManager::loadTask offset");
static_assert(sizeof(Inventory3DManager) == 0x168, "the size the deleting destructor frees");
