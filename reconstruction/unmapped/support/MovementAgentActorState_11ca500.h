// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorState: CRASHLOGGER_PDB(59818@2026.10.24)
// MoveAgentBase00, MoveAgentBase18, MoveAgentBase20, MoveAgentBase28, MoveAgentMemManager, MoveAgentRefCounted, MoveAgentStateData, MoveAgentStatePtr, MoveAgentLock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MoveAgentBase00 {
public:
    std::uint8_t unk08[0x10];

    MoveAgentBase00();
    virtual ~MoveAgentBase00();
};
static_assert(sizeof(MoveAgentBase00) == 0x18, "MoveAgentBase00 size");

class MoveAgentBase18 {
public:
    virtual void VFunc00();
};
static_assert(sizeof(MoveAgentBase18) == 0x8, "MoveAgentBase18 size");

class MoveAgentBase20 {
public:
    virtual ~MoveAgentBase20();
};
static_assert(sizeof(MoveAgentBase20) == 0x8, "MoveAgentBase20 size");

class MoveAgentBase28 {
public:
    virtual ~MoveAgentBase28();
};
static_assert(sizeof(MoveAgentBase28) == 0x8, "MoveAgentBase28 size");

struct MoveAgentMemManager {
    void Initialize(std::uint32_t* a_state);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static MoveAgentMemManager* GetSingleton();
};

extern MoveAgentMemManager g_moveAgentMemManager;
extern std::uint32_t g_moveAgentMemInitState;

inline MoveAgentMemManager* MoveAgentMemManager::GetSingleton() {
    if (g_moveAgentMemInitState != 2) {
        g_moveAgentMemManager.Initialize(&g_moveAgentMemInitState);
    }
    return &g_moveAgentMemManager;
}

class MoveAgentRefCounted {
public:
    long refCount;
    std::uint32_t unk0C;

    MoveAgentRefCounted() : refCount(0) {}
};

class MoveAgentStateData : public MoveAgentRefCounted {
public:
    std::uint32_t field10;
    float scale14;
    float scale18;
    float scale1C;
    float scale20;
    std::uint32_t unk24;

    MoveAgentStateData()
        : MoveAgentRefCounted()
        , field10(0)
        , scale14(1.0F)
        , scale18(1.0F)
        , scale1C(1.0F)
        , scale20(1.0F) {}

    virtual void VFunc00();

    static void* operator new(std::size_t a_size) {
        return MoveAgentMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }
};
static_assert(offsetof(MoveAgentStateData, refCount) == 0x8, "MoveAgentStateData::refCount offset");
static_assert(offsetof(MoveAgentStateData, field10) == 0x10, "MoveAgentStateData::field10 offset");
static_assert(offsetof(MoveAgentStateData, scale20) == 0x20, "MoveAgentStateData::scale20 offset");
static_assert(sizeof(MoveAgentStateData) == 0x28, "MoveAgentStateData size");

struct MoveAgentStatePtr {
    MoveAgentStateData* ptr00;

    explicit MoveAgentStatePtr(MoveAgentStateData* a_ptr) : ptr00(a_ptr) {
        if (ptr00) {
            // Atomically increment the intrusive reference count on attach.
            _InterlockedIncrement(&ptr00->refCount);
        }
    }

    ~MoveAgentStatePtr();
};
static_assert(sizeof(MoveAgentStatePtr) == 0x8, "MoveAgentStatePtr size");

struct MoveAgentLock {
    std::uint8_t unk00[0x8];

    MoveAgentLock();
};
static_assert(sizeof(MoveAgentLock) == 0x8, "MoveAgentLock size");

extern float g_moveAgentDefaultFloat34;
extern float g_moveAgentDefaultFloat38;
extern float g_moveAgentDefaultFloat3C;

class MovementAgentActorState : public MoveAgentBase00,
                                public MoveAgentBase18,
                                public MoveAgentBase20,
                                public MoveAgentBase28 {
public:
    std::uint32_t field30;
    float field34;
    float field38;
    float field3C;
    std::uint32_t field40;
    float field44;
    std::uint32_t field48;
    std::uint32_t unk4C;
    std::uint64_t field50;
    std::uint32_t field58;
    std::uint32_t unk5C;
    MoveAgentStatePtr stateData60;
    MoveAgentLock lock68;
    std::uint32_t field70;
    std::uint32_t unk74;

    MovementAgentActorState();
};

static_assert(offsetof(MovementAgentActorState, field30) == 0x30, "MovementAgentActorState::field30 offset");
static_assert(offsetof(MovementAgentActorState, field44) == 0x44, "MovementAgentActorState::field44 offset");
static_assert(offsetof(MovementAgentActorState, field50) == 0x50, "MovementAgentActorState::field50 offset");
static_assert(offsetof(MovementAgentActorState, field58) == 0x58, "MovementAgentActorState::field58 offset");
static_assert(offsetof(MovementAgentActorState, stateData60) == 0x60, "MovementAgentActorState::stateData60 offset");
static_assert(offsetof(MovementAgentActorState, lock68) == 0x68, "MovementAgentActorState::lock68 offset");
static_assert(offsetof(MovementAgentActorState, field70) == 0x70, "MovementAgentActorState::field70 offset");
