// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::sub_1402913C0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentThreadId, TESObjectREFRLock, owner, depth, TryLock, Unlock, TESObjectREFRArt, artPrefix, effectPrefix, extraState, loadedPrefix, shader, TESObjectREFREffect, beforeArt, art, TESObjectREFREnchantment, TESObjectREFREnchantmentMethods, slots, chargeMode, methods, FindEffect, TESObjectREFRExtras, ClearFirst, ClearSecond, Charge, TESObjectREFRBase, FindEnchantment, TESObjectREFRLoaded, node, TESObjectREFRMethods, detach, slots102, currentNode, PrepareNode, ReplaceNode, ApplyShader, beforeBase, base, beforeLoaded, loaded, extras, lock, TESObjectREFRQueue, QueueDetach, QueueEffect, TESObjectREFRShouldQueue, g_TESObjectREFRQueue, g_TESObjectREFRFirst, g_TESObjectREFRSecond, TESObjectREFRActive_tls_0x5f8, TESObjectREFRNode_tls_0x5f0, g_TESObjectREFRDuration: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class TESObjectREFR;

struct TESObjectREFRLock
{
    unsigned long owner;
    long depth;

// A recursive acquisition succeeds without waiting for another owner.
    bool TryLock()
    {
        const auto thread = GetCurrentThreadId();
// Read ownership after obtaining the thread identity.
        _mm_lfence();
        if (owner == thread) {
// Account for recursive acquisition.
            _InterlockedIncrement(&depth);
        } else {
// Claim the lock only when free.
            const bool acquired = _InterlockedCompareExchange(&depth, 1, 0) == 0;
            if (acquired) {
                owner = thread;
// Publish ownership before updating the reference.
                _mm_sfence();
            }
            return acquired;
        }
        return true;
    }

// Only the owning thread can release the lock.
    void Unlock()
    {
// Observe the current ownership before release.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (depth == 1) {
                owner = 0;
// Clear ownership before making the lock available.
                _mm_mfence();
// Release the final acquisition.
                _InterlockedCompareExchange(&depth, 0, 1);
            } else {
// Drop one recursive acquisition.
                _InterlockedDecrement(&depth);
            }
        }
    }
};

struct TESObjectREFRArt
{
    std::uint8_t artPrefix[0x28];
    void* shader;
};

struct TESObjectREFREffect
{
    std::uint8_t effectPrefix[0xA0];
    void* shader;
    std::uint8_t beforeArt[0x80];
    TESObjectREFRArt* art;
};

struct TESObjectREFREnchantment;
struct TESObjectREFREnchantmentMethods
{
    void* slots[85];
    int (*chargeMode)(TESObjectREFREnchantment*);
};

struct TESObjectREFREnchantment
{
    TESObjectREFREnchantmentMethods* methods;
    TESObjectREFREffect* FindEffect() const;
};

struct TESObjectREFRExtras
{
    std::uint8_t extraState[0x20];
    void ClearFirst(bool enabled);
    void ClearSecond(bool enabled);
    float Charge();
};

struct TESObjectREFRBase
{
    TESObjectREFREnchantment* FindEnchantment(TESObjectREFRExtras* extras);
};

struct TESObjectREFRLoaded
{
    std::uint8_t loadedPrefix[0x68];
    void* node;
};

struct TESObjectREFRMethods
{
    void* slots[101];
    void (*detach)(TESObjectREFR*);
    void* slots102[10];
    void* (*currentNode)(TESObjectREFR*);
};

class TESObjectREFR
{
public:
    void sub_1402913C0(void* node);

private:
    void PrepareNode(void* node);
    void ReplaceNode(void* node);
    void ApplyShader(void* shader, float duration, void* target, bool persistent, bool attached, void* source, bool force);

    TESObjectREFRMethods* methods;
    std::uint8_t beforeBase[0x38];
    TESObjectREFRBase* base;
    std::uint8_t beforeLoaded[0x20];
    TESObjectREFRLoaded* loaded;
    TESObjectREFRExtras extras;
    TESObjectREFRLock lock;
};
static_assert(sizeof(TESObjectREFR) == 0x98, "reference size");

struct TESObjectREFRQueue
{
    void QueueDetach(TESObjectREFR* ref);
    void QueueEffect(TESObjectREFR* ref);
};

bool TESObjectREFRShouldQueue();
extern TESObjectREFRQueue* g_TESObjectREFRQueue;
extern TESObjectREFRBase* g_TESObjectREFRFirst;
extern TESObjectREFRBase* g_TESObjectREFRSecond;
extern __declspec(thread) TESObjectREFR* TESObjectREFRActive_tls_0x5f8;
extern __declspec(thread) void* TESObjectREFRNode_tls_0x5f0;
extern const float g_TESObjectREFRDuration;
