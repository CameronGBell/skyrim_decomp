// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ReferenceEffect, ReferenceEffect::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffectReadTarget, ReferenceEffectCreate, ReferenceEffectCount, ReferenceEffectCount::ReferenceEffectCount, ReferenceEffectLink, ReferenceEffectLink::ReferenceEffectLink, value, ReferenceEffectBuffer, ReferenceEffectTarget, ReferenceEffectController, ReferenceEffectExtended, ReferenceEffectLoadBase, ReferenceEffectRead, ReferenceEffectReadId, ReferenceEffectLookup, ReferenceEffectCast, ReferenceEffectHandle, ReferenceEffectInit, ReferenceEffectAllocate, g_ReferenceEffectFormType, g_ReferenceEffectTargetType, g_ReferenceEffectInvalid, g_ReferenceEffectHeap, g_ReferenceEffectState, ReferenceEffectController::ReferenceEffectController, ReferenceEffectExtended::ReferenceEffectExtended, ReferenceEffectController::operator new, prefix, flags, reserved0, reserved1, reserved2, reserved3, reserved4, reserved5, reserved6, reserved7, reserved8, reserved9, reserved10, reserved11, reserved12, reserved13, reserved14, reserved15, reserved16, reserved17, reserved18, reserved19, reserved20, reserved21, reserved22, reserved23, reserved24, reserved25, reserved26, reserved27, reserved28, reserved29, reserved30, reserved31, reserved32, reserved33, load, count, source, data, handle, extra, active, base, controller, target, reservedAfterTarget, finished, ownsController: GUESS(low)
#pragma once

#include <cstddef>

struct ReferenceEffectBuffer;
struct ReferenceEffectTarget
{
    unsigned char prefix[0x28];
    unsigned flags;
};

extern unsigned g_ReferenceEffectInvalid;
extern unsigned g_ReferenceEffectState;
extern unsigned char g_ReferenceEffectHeap[];
void ReferenceEffectInit(void*, unsigned*);
void* ReferenceEffectAllocate(void*, std::size_t, unsigned, bool);

struct ReferenceEffectCount
{
    inline ReferenceEffectCount() : value(0) {}
    unsigned value;
};

struct ReferenceEffectLink
{
    inline ReferenceEffectLink() : value(nullptr) {}
    void* value;
};

struct ReferenceEffectController
{
    static inline void* operator new(std::size_t size)
    {
        if (g_ReferenceEffectState != 2) {
            ReferenceEffectInit(g_ReferenceEffectHeap, &g_ReferenceEffectState);
        }
        return ReferenceEffectAllocate(g_ReferenceEffectHeap, size, 0, false);
    }

    inline ReferenceEffectController()
        : count(), source(nullptr), data(nullptr), handle(g_ReferenceEffectInvalid), extra()
    {}

    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void reserved4();
    virtual void reserved5();
    virtual void reserved6();
    virtual void reserved7();
    virtual void reserved8();
    virtual void reserved9();
    virtual void reserved10();
    virtual void reserved11();
    virtual void reserved12();
    virtual void reserved13();
    virtual void reserved14();
    virtual void reserved15();
    virtual void reserved16();
    virtual void reserved17();
    virtual void reserved18();
    virtual void reserved19();
    virtual void reserved20();
    virtual void reserved21();
    virtual void reserved22();
    virtual void reserved23();
    virtual void reserved24();
    virtual void reserved25();
    virtual void reserved26();
    virtual void reserved27();
    virtual void reserved28();
    virtual void reserved29();
    virtual void reserved30();
    virtual void reserved31();
    virtual void reserved32();
    virtual void reserved33();
    virtual void load(ReferenceEffectBuffer*);

    ReferenceEffectCount count;
    void* source;
    void* data;
    unsigned handle;
    ReferenceEffectLink extra;
};

struct ReferenceEffectExtended : ReferenceEffectController
{
    inline ReferenceEffectExtended()
    {
        active = false;
    }

    void load(ReferenceEffectBuffer*) override;

    bool active;
};

class ReferenceEffect
{
public:
    void LoadGame(ReferenceEffectBuffer* buffer);

    unsigned char base[0x30];
    ReferenceEffectController* controller;
    unsigned target;
    unsigned reservedAfterTarget;
    bool finished;
    bool ownsController;
};

extern const char g_ReferenceEffectFormType[];
extern const char g_ReferenceEffectTargetType[];
void ReferenceEffectLoadBase(ReferenceEffect*, ReferenceEffectBuffer*);
void ReferenceEffectRead(ReferenceEffectBuffer*, void*, unsigned, unsigned);
void ReferenceEffectReadId(ReferenceEffectBuffer*, unsigned*);
void* ReferenceEffectLookup(unsigned);
ReferenceEffectTarget* ReferenceEffectCast(void*, int, const char*, const char*, int);
void ReferenceEffectHandle(unsigned*, ReferenceEffectTarget*);
