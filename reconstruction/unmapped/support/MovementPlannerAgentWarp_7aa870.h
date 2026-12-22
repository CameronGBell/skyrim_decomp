// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MovementPlannerAgentWarp: CRASHLOGGER_PDB(59818@2026.10.24)
// base classes, members, refcounted helpers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct WarpRegistry;
extern WarpRegistry g_warpRegistry;

struct WarpHandler {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Unregister(WarpRegistry* a_registry);
};

struct WarpNodePayload {
    std::uint8_t unk00[0x28];
    ~WarpNodePayload();
};
static_assert(sizeof(WarpNodePayload) == 0x28, "");

struct WarpRefNode {
    long refCount;
    std::uint32_t unk04;
    WarpNodePayload payload;
};
static_assert(offsetof(WarpRefNode, payload) == 0x08, "");
static_assert(sizeof(WarpRefNode) == 0x30, "");

struct WarpRefPtr {
    WarpRefNode* ptr;

    ~WarpRefPtr()
    {
        WarpRefNode* node = ptr;
        if (node) {
            // Atomically decrement the shared node reference count before deletion.
            if (_InterlockedExchangeAdd(&node->refCount, -1) == 1) {
                delete node;
            }
        }
    }
};

struct WarpMember {
    std::uint8_t unk00[0x30];
    ~WarpMember();
};
static_assert(sizeof(WarpMember) == 0x30, "");

struct WarpBase0 {
    std::uint8_t unk08[0x10];
    virtual ~WarpBase0();
};
static_assert(sizeof(WarpBase0) == 0x18, "");

struct WarpBase1 {
    virtual void WarpBase1Slot0();
};
static_assert(sizeof(WarpBase1) == 0x08, "");

struct WarpBase2Inner {
    virtual ~WarpBase2Inner();
};
static_assert(sizeof(WarpBase2Inner) == 0x08, "");

struct WarpBase2 : WarpBase2Inner {
    ~WarpBase2() override {}
};
static_assert(sizeof(WarpBase2) == 0x08, "");

struct MovementPlannerAgentWarp : WarpBase0, WarpBase1, WarpBase2 {
    WarpMember member28;
    WarpMember member58;
    std::uint8_t unk88[0x10];
    WarpRefPtr ptr98;
    WarpRefPtr ptrA0;
    WarpHandler* handlerA8;
    std::uint8_t unkB0[0x10];

    ~MovementPlannerAgentWarp() override;
};

static_assert(offsetof(MovementPlannerAgentWarp, member28) == 0x28, "");
static_assert(offsetof(MovementPlannerAgentWarp, member58) == 0x58, "");
static_assert(offsetof(MovementPlannerAgentWarp, ptr98) == 0x98, "");
static_assert(offsetof(MovementPlannerAgentWarp, ptrA0) == 0xA0, "");
static_assert(offsetof(MovementPlannerAgentWarp, handlerA8) == 0xA8, "");
static_assert(sizeof(MovementPlannerAgentWarp) == 0xC0, "");
