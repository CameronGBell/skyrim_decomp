// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image, CrashLogger name, community declarations and public sibling code via project headers).
// Code origin: queue operation from the pinned image, reference operations after gamebryo/nimain/NiPointer.h.
// Adapted bodies: IncRefCount from both sibling sources below and DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT, src/RE/N/NiRefObject.cpp), both via NiPointer.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (IncRefCount via NiPointer.h, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (IncRefCount via NiPointer.h, CC0-1.0)
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// g_pendingReleases20cee08, kMaxDeferredRefs: GUESS(low) STANDIN
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here on DeferredObject_eec430 via NiPointer.h
// Other names from gamebryo/nimain/NiTArrayfa3e90.h and DeferredReleaseQueue_eec730.h, labelled there.
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// DeferredObject_eec430, references: GUESS(low) STANDIN
// The count is read under the queue lock. Unlike NiPointer.h's volatile count,
// this view takes an ordinary unsigned count and uses atomic updates for owners.
class DeferredObject_eec430
{
public:
    virtual ~DeferredObject_eec430();
    virtual void DeleteThis();

    // NiRefObject::IncRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted here via NiPointer.h
    // NiRefObject::IncRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted here via NiPointer.h
    // Acquire an independent hold for the queue.
    inline void IncRefCount()
    {
        // Owners may add references concurrently.
        _InterlockedIncrement(reinterpret_cast<long*>(&references));
    }

    // NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted here via NiPointer.h
    // Dispose of an object whose last holder has released it.
    inline void DecRefCount()
    {
        // Only the final concurrent release destroys the object.
        const long remaining = _InterlockedDecrement(reinterpret_cast<long*>(&references));
        if (remaining == 0) {
            DeleteThis();
        }
    }

    unsigned references;  // 08
};

// Same queue as DeferredReleaseQueue_eec730, here with its growth operation.
extern NiTArrayfa3e90<DeferredObject_eec430> g_pendingReleases20cee08;
extern bool g_releasingDeferred331c628;
extern SpinLock6437f0 g_deferredReleaseLock331c630;

// ReleaseLock_eec430: GUESS(low)
// Hold the release queue lock during the reference check and insertion.
struct ReleaseLock_eec430
{
    SpinLock6437f0& lock;

    // Lock the queue before checking eligibility for deferred release.
    inline explicit ReleaseLock_eec430(SpinLock6437f0& owner) : lock(owner)
    {
        lock.Lock();
    }

    // Release the lock whether the object was queued or skipped.
    inline ~ReleaseLock_eec430()
    {
        lock.Unlock();
    }
};

template <>
void NiTArrayfa3e90<DeferredObject_eec430>::SetSize(std::uint32_t size);  // callee at 0xeecbb0

void QueueNiRefObjectForDeferredRelease(const NiPointer<DeferredObject_eec430>& object);
