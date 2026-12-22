// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementQueryPathFollowing, IMovementQueryPathFollowing::Func10_1411133A0: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowLock, PathFollowReadGuard, PathFollowSpline, PathFollowPath, PathFollowActor, PathFollowHostBase, PathFollowHost: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathFollowLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint8_t unk00[0x08];
};

struct PathFollowReadGuard
{
    explicit PathFollowReadGuard(PathFollowLock* target)
        : lock(target)
    {
        lock->LockForRead();
    }

    ~PathFollowReadGuard()
    {
        if (lock)
        {
            lock->UnlockForRead();
        }
    }

    PathFollowLock* lock;
};
static_assert(sizeof(PathFollowReadGuard) == 0x08, "PathFollowReadGuard size");

struct PathFollowSpline
{
    float GetLength();
    void GetPoint(float distance, void* outPos);
    void GetDir(float distance, void* outDir);

    std::uint8_t unk00[0x40];
};
static_assert(sizeof(PathFollowSpline) == 0x40, "PathFollowSpline size");

struct PathFollowPath
{
    void QueryPoint(float startIndex, float distance, float* outParam, void* outPos);
    bool QueryDir(float param, void* outDir);

    std::uint8_t unk00[0xA0];
    std::uint32_t countA0;
};
static_assert(offsetof(PathFollowPath, countA0) == 0xA0, "PathFollowPath::countA0 offset");

class PathFollowActor
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual float GetSpeed();
};

class IMovementQueryPathFollowing
{
public:
    bool Func10_1411133A0(float scale, void* outPos, void* outDir);  // compared: 0x1228700

    std::uint8_t unk00[0x10];
    std::uint32_t state10;
    float offset14;
    std::uint8_t unk18[0x08];
    PathFollowPath* path20;
    std::uint8_t unk28[0x08];
    std::uint32_t index30;
    std::uint32_t unk34;
    PathFollowSpline spline38;
    PathFollowLock lock78;
};
static_assert(offsetof(IMovementQueryPathFollowing, state10) == 0x10, "IMovementQueryPathFollowing::state10 offset");
static_assert(offsetof(IMovementQueryPathFollowing, offset14) == 0x14, "IMovementQueryPathFollowing::offset14 offset");
static_assert(offsetof(IMovementQueryPathFollowing, path20) == 0x20, "IMovementQueryPathFollowing::path20 offset");
static_assert(offsetof(IMovementQueryPathFollowing, index30) == 0x30, "IMovementQueryPathFollowing::index30 offset");
static_assert(offsetof(IMovementQueryPathFollowing, spline38) == 0x38, "IMovementQueryPathFollowing::spline38 offset");
static_assert(offsetof(IMovementQueryPathFollowing, lock78) == 0x78, "IMovementQueryPathFollowing::lock78 offset");

struct PathFollowHostBase
{
    PathFollowActor* actor00;
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(PathFollowHostBase) == 0x18, "PathFollowHostBase size");

struct PathFollowHost : PathFollowHostBase, IMovementQueryPathFollowing
{
};
static_assert(offsetof(PathFollowHost, actor00) == 0x00, "PathFollowHost::actor00 offset");
