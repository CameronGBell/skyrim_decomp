// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::DetachHavok: CRASHLOGGER_PDB(59818@2026.10.24)
// RefrDetachNode, detach, RefrDetachBase, Ops, unknown00, requiresDetach, ops, unknown08, kind, isSpecial, RefrDetachCount, dispose, count, RefrDetachData, flags, unknown2A, attachment, RefrDetachExtras, find, remove, clearFirst, clearSecond, RefrDetachListener, removeReference, updateReference, RefrDetachWorld, listener, RefrDetachCell, world, RefrDetachManager, setBusy, g_refrDetachManager, RefrDetachTag_tls_0x768, RefrDetachScope, saved, ~RefrDetachScope, isWater, unknown158, getNode, handle, unknown30, base, unknown48, cell, data, extras, attached, detachSpecial, detachNode, RefrDetachHold, ref, ~RefrDetachHold, value: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

class TESObjectREFR;
struct RefrDetachNode
{
    void detach(bool, bool);
};

struct RefrDetachBase
{
    struct Ops
    {
        void* unknown00[28];
        bool (*requiresDetach)(RefrDetachBase*);
    };
    Ops* ops;
    char unknown08[0x12];
    unsigned char kind;

    bool isSpecial() const { return kind == 0x22 || kind == 0x24; }
};

struct RefrDetachCount
{
    struct Ops
    {
        void* unknown00;
        void (*dispose)(RefrDetachCount*);
    };
    Ops* ops;
    long count;
};

struct RefrDetachData
{
    char unknown00[0x28];
    unsigned short flags;
    char unknown2A[0x46];
    RefrDetachCount* attachment;
};

struct RefrDetachExtras
{
    void* find(unsigned);
    void remove(void*, bool);
    void clearFirst(void*);
    void clearSecond(void*);
};

struct RefrDetachListener
{
    void removeReference(TESObjectREFR**);
    void updateReference(TESObjectREFR**, bool);
};

struct RefrDetachWorld
{
    char unknown00[0xC5C8];
    RefrDetachListener* listener;
};

struct RefrDetachCell
{
    RefrDetachWorld* world();
};

struct RefrDetachManager
{
    void setBusy(bool);
};
extern RefrDetachManager* g_refrDetachManager;

extern __declspec(thread) unsigned RefrDetachTag_tls_0x768;
struct RefrDetachScope
{
    unsigned saved;
    RefrDetachScope() : saved(RefrDetachTag_tls_0x768)
    {
        RefrDetachTag_tls_0x768 = 0x34;
    }
    ~RefrDetachScope() { RefrDetachTag_tls_0x768 = saved; }
};

class TESObjectREFR
{
public:
    struct Ops
    {
        void* unknown00[42];
        bool (*isWater)(TESObjectREFR*);
        void* unknown158[69];
        RefrDetachNode* (*getNode)(TESObjectREFR*);
    };
    Ops* ops;
    char unknown08[0x18];
    RefrDetachCount handle;
    char unknown30[0x10];
    RefrDetachBase* base;
    char unknown48[0x18];
    RefrDetachCell* cell;
    RefrDetachData* data;
    RefrDetachExtras extras;

    bool attached() const { return data && (data->flags & 1); }
    void detachSpecial();
    void detachNode();
    bool DetachHavok();
};
static_assert(offsetof(RefrDetachData, attachment) == 0x70, "attachment offset");
static_assert(offsetof(TESObjectREFR, handle) == 0x20, "reference handle offset");
static_assert(offsetof(TESObjectREFR, base) == 0x40, "base object offset");
static_assert(offsetof(TESObjectREFR, extras) == 0x70, "extra data offset");

struct RefrDetachHold
{
    TESObjectREFR* ref;
    explicit RefrDetachHold(TESObjectREFR* value) : ref(value)
    {
// Retain the reference during listener updates.
        _InterlockedIncrement(&ref->handle.count);
    }
    ~RefrDetachHold()
    {
        if (ref) {
            auto& handle = ref->handle;
// Test the low ten count bits after the atomic release.
            if (!(_InterlockedDecrement(&handle.count) & 0x3FF)) {
                handle.ops->dispose(&handle);
            }
        }
    }
};
