// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkWorldM, bhkWorldM::sub_140DA9A90: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldMContext, g_bhkWorldMContext_tls_0x768, previous, bhkWorldMBody, bhkWorldMEntry, body, flags, bhkWorldMRelease, bhkWorldMLock, enter, leave, bhkWorldMState, lock, bhkWorldMOwner, state, g_bhkWorldMUseLock, bhkWorldMGuard, owner, write, bhkWorldMQueue, process, bhkWorldMDispatch, slots, getQueue, getOwner, dispatch, entries, bhkWorldMGetBody, count, unknown00, unknown08, unknownC520: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_bhkWorldMContext_tls_0x768;

struct bhkWorldMContext
{
    unsigned previous;

    inline bhkWorldMContext() : previous(g_bhkWorldMContext_tls_0x768)
    {
        g_bhkWorldMContext_tls_0x768 = 0x34;
    }

    inline ~bhkWorldMContext()
    {
        g_bhkWorldMContext_tls_0x768 = previous;
    }
};

struct bhkWorldMBody
{
    unsigned char unknown00[0x28];
    unsigned char flags;
};

struct bhkWorldMEntry
{
    unsigned char unknown00[0x18];
    bhkWorldMBody* body;
};

void bhkWorldMRelease(bhkWorldMEntry*);

struct bhkWorldMLock
{
    void enter();
    void leave();
};

struct bhkWorldMState
{
    unsigned char unknown00[0xC598];
    bhkWorldMLock lock;
};

struct bhkWorldMOwner
{
    unsigned char unknown00[0x430];
    bhkWorldMState* state;
};

extern bool g_bhkWorldMUseLock;

class bhkWorldM;

struct bhkWorldMGuard
{
    bhkWorldMOwner* owner;
    unsigned write;

    bhkWorldMGuard(bhkWorldM* world);

    inline ~bhkWorldMGuard()
    {
        if (owner && owner->state && g_bhkWorldMUseLock)
            owner->state->lock.leave();
    }
};

struct bhkWorldMQueue
{
    void process(bhkWorldMEntry**, unsigned);
};

struct bhkWorldMDispatch
{
    void* slots[39];
    bhkWorldMQueue* (*getQueue)(bhkWorldM*);
    bhkWorldMOwner* (*getOwner)(bhkWorldM*);
};

class bhkWorldM
{
public:
    void sub_140DA9A90();

    bhkWorldMDispatch* dispatch;
    unsigned char unknown08[0xC510];
    bhkWorldMEntry** entries;
    unsigned char unknownC520[8];
    unsigned count;
};

inline bhkWorldMGuard::bhkWorldMGuard(bhkWorldM* world) : write(1)
{
    owner = world->dispatch->getOwner(world);
    if (owner && owner->state && g_bhkWorldMUseLock)
        owner->state->lock.enter();
}
