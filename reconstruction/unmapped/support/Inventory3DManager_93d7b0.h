// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Inventory3DManager, itemPosCopy, itemPos, itemScaleCopy, itemScale, currentLightScheme, tempRef, originalExtra, zoomDistance, zoomProgress, loadTask, enableUserInput, unk161, startedZoom: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DPoint3, Inventory3DRefCounted, Inventory3DMenuEventHandler, Inventory3DSingletonBase, Inventory3DExtraList, Inventory3DModelStorage, Inventory3DModelSub, Inventory3DModelArray, g_inventory3DZeroPoint, g_inventory3DManager, refCount, registered, unk0D, loadedModels: GUESS(low)
// Inventory3DManager::ToggleItemZoom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Inventory3DManager;

struct Inventory3DPoint3
{
    Inventory3DPoint3(const Inventory3DPoint3& a_rhs)
        : x(a_rhs.x)
        , y(a_rhs.y)
        , z(a_rhs.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Inventory3DPoint3) == 0x0C, "Inventory3DPoint3 size");

extern const Inventory3DPoint3 g_inventory3DZeroPoint;  // 0x331c458
extern Inventory3DManager*     g_inventory3DManager;    // 0x32309f8

class Inventory3DSingletonBase
{
public:
    Inventory3DSingletonBase();
    ~Inventory3DSingletonBase();  // 0x93f660

    std::uint8_t unk00;  // 00
};

struct Inventory3DRefCounted
{
    Inventory3DRefCounted()
        : refCount(0u)
    {
    }

    std::uint32_t refCount;  // 00
};

class Inventory3DMenuEventHandler : public Inventory3DRefCounted
{
public:
    Inventory3DMenuEventHandler()
        : Inventory3DRefCounted()
        , registered(false)
        , unk0D(0u)
    {
    }

    virtual ~Inventory3DMenuEventHandler();  // 0x5822f0

    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(Inventory3DMenuEventHandler) == 0x10, "Inventory3DMenuEventHandler size");

struct Inventory3DExtraList
{
    Inventory3DExtraList();   // 0x157420
    ~Inventory3DExtraList();  // 0x157470

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Inventory3DExtraList) == 0x20, "Inventory3DExtraList size");

struct Inventory3DModelStorage
{
    Inventory3DModelStorage()
        : state00(0x80000000u)
    {
    }

    std::uint32_t state00;      // 00
    std::uint8_t  unk04[0xE4];  // 04
};
static_assert(sizeof(Inventory3DModelStorage) == 0xE8, "Inventory3DModelStorage size");

struct Inventory3DModelSub
{
    Inventory3DModelSub();   // 0xce0970
    ~Inventory3DModelSub();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Inventory3DModelSub) == 0x08, "Inventory3DModelSub size");

struct Inventory3DModelArray
    : public Inventory3DModelStorage
    , public Inventory3DModelSub
{
    Inventory3DModelArray()
        : Inventory3DModelStorage()
        , Inventory3DModelSub()
    {
    }

    ~Inventory3DModelArray();
};
static_assert(sizeof(Inventory3DModelArray) == 0xF0, "Inventory3DModelArray size");

class Inventory3DManager
    : public Inventory3DSingletonBase
    , public Inventory3DMenuEventHandler
{
public:
    Inventory3DManager();  // compared: 0x93d7b0
    // guess: starts the change between the far and the near view of the item model; true when it did.
    bool ToggleItemZoom();  // callee at 0x93e2a0

    Inventory3DPoint3     itemPosCopy;         // 014
    Inventory3DPoint3     itemPos;             // 020
    float                 itemScaleCopy;       // 02C
    float                 itemScale;           // 030
    std::int32_t          currentLightScheme;  // 034
    void*                 tempRef;             // 038
    Inventory3DExtraList  originalExtra;       // 040
    Inventory3DModelArray loadedModels;        // 060
    float                 zoomDistance;        // 150
    float                 zoomProgress;        // 154
    void*                 loadTask;            // 158
    bool                  enableUserInput;     // 160
    std::uint8_t          unk161;              // 161
    bool                  startedZoom;         // 162
};
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "itemPosCopy offset");
static_assert(offsetof(Inventory3DManager, itemPos) == 0x20, "itemPos offset");
static_assert(offsetof(Inventory3DManager, itemScaleCopy) == 0x2C, "itemScaleCopy offset");
static_assert(offsetof(Inventory3DManager, itemScale) == 0x30, "itemScale offset");
static_assert(offsetof(Inventory3DManager, currentLightScheme) == 0x34, "currentLightScheme offset");
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "tempRef offset");
static_assert(offsetof(Inventory3DManager, originalExtra) == 0x40, "originalExtra offset");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loadedModels offset");
static_assert(offsetof(Inventory3DManager, zoomDistance) == 0x150, "zoomDistance offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "loadTask offset");
static_assert(offsetof(Inventory3DManager, enableUserInput) == 0x160, "enableUserInput offset");
static_assert(offsetof(Inventory3DManager, startedZoom) == 0x162, "startedZoom offset");

inline Inventory3DSingletonBase::Inventory3DSingletonBase()
{
    g_inventory3DManager = static_cast<Inventory3DManager*>(this);
}
