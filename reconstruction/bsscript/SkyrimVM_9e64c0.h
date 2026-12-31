// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout). The origin check identified a resemblance to the public F4 sibling.
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (CC0-1.0, comparison only, nothing adapted in this revision).
// Adapted bodies: none
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24); SkyrimVM and labelled members
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// RegistrationSet, LoadStorage: GUESS(low); Paired registration members and methods, SpinLockGuard and their declarations
#pragma once

#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
    SpinLockGuard(const SpinLockGuard&) = delete;
    SpinLockGuard& operator=(const SpinLockGuard&) = delete;

private:
    BSSpinLock* lock;  // 00
};

class LoadStorage;
class RegistrationSet;

class SkyrimVM
{
public:
    bool LoadPairedRegistrations(LoadStorage* a_storage, std::uint16_t a_version);
    bool LoadRegistrationSet(LoadStorage* a_storage, std::uint16_t a_version, RegistrationSet* a_set);

    char unk0000[0x88D8];             // 0000
    BSSpinLock firstPairLock;        // 88D8
    RegistrationSet* firstSet;       // 88E0
    RegistrationSet* secondSet;      // 88E8
    BSSpinLock secondPairLock;       // 88F0
    RegistrationSet* thirdSet;       // 88F8
    RegistrationSet* fourthSet;      // 8900
};
