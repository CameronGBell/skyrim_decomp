// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// IMovementQueryPathFollowing, IMovementQueryPathFollowing::Func9_1411132A0: CRASHLOGGER_PDB(59818@2026.10.24)
// PathQueryMotion, PathQuerySegment, PathQueryRoute, PathQueryLock, PathQueryReadGuard, PathQueryOwner, PathQueryContext, slots, speed, motion, unknown08, unknown00, length, sample, pointCount, sampleFrom, read, release, lock, state, distance, unknown18, route, unknown28, nextPoint, unknown34, segment, readLock, PathQueryReadGuard::~PathQueryReadGuard, PathQueryMotion::Methods, methods: GUESS(low)
#pragma once

struct PathQueryMotion
{
    struct Methods
    {
        void* slots[5];
        float (*speed)(PathQueryMotion*);
    }* methods;
};

struct PathQueryContext
{
    PathQueryMotion* motion;
    unsigned char unknown08[0x10];
};

struct PathQuerySegment
{
    unsigned char unknown00[0x40];
    float length();
    void sample(float distance, void* result);
};

struct PathQueryRoute
{
    unsigned char unknown00[0xA0];
    unsigned pointCount;
    void sampleFrom(float start, float distance, float& remainder, void* result);
};

struct PathQueryLock
{
    void read();
    void release();
};

struct PathQueryReadGuard
{
    PathQueryLock* lock;

    explicit PathQueryReadGuard(PathQueryLock* value) : lock(value)
    {
        lock->read();
    }

    ~PathQueryReadGuard()
    {
        if (lock)
            lock->release();
    }
};

class IMovementQueryPathFollowing
{
public:
    bool Func9_1411132A0(float time, void* result);

    unsigned char unknown00[0x10];
    unsigned state;
    float distance;
    unsigned char unknown18[8];
    PathQueryRoute* route;
    unsigned char unknown28[8];
    unsigned nextPoint;
    unsigned char unknown34[4];
    PathQuerySegment segment;
    PathQueryLock readLock;
};

struct PathQueryOwner : PathQueryContext, IMovementQueryPathFollowing
{
};
