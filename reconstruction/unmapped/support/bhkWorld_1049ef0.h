// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkWorld, bhkWorld::sub_140DA5890: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldBody, bhkWorldConstraint, bhkWorldLock, bhkWorldAccess, bhkWorldWriteGuard, bhkWorldLockingEnabled, bhkWorldRetain, bhkWorldAttach, bhkWorldAcquire, bhkWorldRelease, bhkWorldFlushQueue1, bhkWorldFlushQueue2, bhkWorldFlushQueue3, bhkWorldFlushQueue4, bhkWorldGetScene, bhkWorldGetAccess, unknown00, unknown08, unknown18, unknown980, unknownC5A0, unknownC6E4, bytes, bhkWorldDispatch, bhkWorldWriteGuard::~bhkWorldWriteGuard, bhkWorldWriteGuard::bhkWorldWriteGuard, owner, first, second, world, lock, access, mode, pending, depth, count, slots, table: GUESS(low)
#pragma once

struct bhkWorldBody
{
    char unknown00[0x130];
    void* world;
};

struct bhkWorldConstraint
{
    char unknown00[0x10];
    void* owner;
    char unknown18[0x10];
    bhkWorldBody* first;
    bhkWorldBody* second;
};

struct bhkWorldLock
{
    char bytes[8];
};

struct bhkWorldAccess
{
    char unknown00[0x430];
    class bhkWorld* owner;
};

extern bool bhkWorldLockingEnabled;
void bhkWorldAcquire(bhkWorldLock*);
void bhkWorldRelease(bhkWorldLock*);
void bhkWorldRetain(bhkWorldConstraint*);
void bhkWorldAttach(void*, bhkWorldConstraint*);

class bhkWorld
{
public:
    struct bhkWorldDispatch
    {
        void* slots[39];
        void* (*bhkWorldGetScene)(bhkWorld*);
        bhkWorldAccess* (*bhkWorldGetAccess)(bhkWorld*);
    };

    void sub_140DA5890(bhkWorldConstraint* constraint);
    void bhkWorldFlushQueue1();
    void bhkWorldFlushQueue2();
    void bhkWorldFlushQueue3();
    void bhkWorldFlushQueue4();

    bhkWorldDispatch* table;
    char unknown08[0x338];
    bhkWorldConstraint* pending[200];
    char unknown980[0xC598 - 0x980];
    bhkWorldLock lock;
    char unknownC5A0[0x140];
    unsigned depth;
    char unknownC6E4[8];
    unsigned count;
};
