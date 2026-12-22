// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: adapted (BSSpinLock::BSSpinLock); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCacheDriveSystemUtility: EXE_RTTI
// unk08, unk10, unk18, unk19: GUESS(low)
// BSSpinLock, owningThread, lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the member at 10 is one is a guess
// The shared bscore/BSSpinLock.h is not used: it leaves out the constructor and the volatile of the community class, and this constructor needs both.
// Adapted bodies: BSSpinLock::BSSpinLock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:20 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// The engine's spin lock, unlocked.
struct BSSpinLock
{
    BSSpinLock() :
        owningThread(0),
        lockCount(0)
    {
    }

    // volatile: other threads change both words; the community class declares them so (include/RE/B/BSAtomic.h)
    volatile std::uint32_t owningThread;  // 00
    // volatile: as above
    volatile std::uint32_t lockCount;  // 04
};


// The system utility that looks after the cache drive.
class BSCacheDriveSystemUtility
{
public:
    BSCacheDriveSystemUtility();
    virtual ~BSCacheDriveSystemUtility();

    std::uint64_t unk08;  // 08
    BSSpinLock    unk10;  // 10
    std::uint8_t  unk18;  // 18
    std::uint8_t  unk19;  // 19
};
