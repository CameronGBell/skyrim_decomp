// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::IsCrimeToActivate: CRASHLOGGER_PDB(59818@2026.10.24)
// CrimeActivationLock, CrimeActivationReadGuard, ~CrimeActivationReadGuard, CrimeActivationExtras, CrimeActivationMovement, CrimeActivationPlayer, CrimeActivationCell, CrimeActivationTeleport, CrimeActivationDoorLock, CrimeActivationBase, CrimeActivationDispatch, crimeActivationPlayer, acquire, release, lock, contains, hasEntry, mode, extras, movement, flags, testFlag, restricted, owner, exempt, allows, destination, kind, usable, slots, checkAccess, dispatch, base, activationDoorLock, activationPermitted, activationExempt, activationTeleport, beforeMovement, beforeFlags, unknown: GUESS(low)
#pragma once

struct CrimeActivationLock
{
    void acquire();
    void release();
};

struct CrimeActivationReadGuard
{
    CrimeActivationLock* lock;

// Hold the read lock for the duration of the lookup.
    explicit CrimeActivationReadGuard(CrimeActivationLock& value) : lock(&value)
    {
        lock->acquire();
    }

// Release the shared lock on exit.
    ~CrimeActivationReadGuard()
    {
        if (lock) {
            lock->release();
        }
    }
};

struct CrimeActivationExtras
{
    unsigned char unknown[0x18];
    CrimeActivationLock lock;

    bool contains(unsigned type);

// Check the player's extra data under the read lock.
    bool hasEntry(unsigned type)
    {
        CrimeActivationReadGuard guard(lock);
        return contains(type);
    }
};

struct CrimeActivationMovement
{
    bool mode(unsigned mask);
};

struct CrimeActivationPlayer
{
    unsigned char unknown[0x70];
    CrimeActivationExtras extras;
    unsigned char beforeMovement[0xc0 - 0x89];
    CrimeActivationMovement movement;
    unsigned char beforeFlags[0x204 - 0xc1];
    unsigned flags;

// Test a player flag by index.
    static inline bool testFlag(unsigned value, unsigned bit)
    {
        return ((value >> bit) & 1u) != 0;
    }

// Check whether movement and player status require a separate access check.
    bool restricted()
    {
        return movement.mode(0x200) && !movement.mode(0x400)
            && (testFlag(flags, 1) || !extras.hasEntry(0xa9));
    }
};

extern CrimeActivationPlayer* crimeActivationPlayer;

struct CrimeActivationCell
{
    unsigned char unknown[0x40];
    unsigned char flags;
    void* owner();
    bool exempt();
    bool allows(CrimeActivationPlayer* player);
};

struct CrimeActivationTeleport
{
    CrimeActivationCell* destination();
};

struct CrimeActivationDoorLock
{
    unsigned char unknown[0x10];
    unsigned char flags;
};

struct CrimeActivationBase
{
    unsigned char unknown[0x1a];
    unsigned char kind;
    bool usable();
};

class TESObjectREFR;

struct CrimeActivationDispatch
{
    void* slots[0x99];
    bool (*checkAccess)(TESObjectREFR*, bool);
};

class TESObjectREFR
{
    CrimeActivationDispatch* dispatch;
    unsigned char unknown[0x38];
    CrimeActivationBase* base;

    CrimeActivationDoorLock* activationDoorLock();
    bool activationPermitted(CrimeActivationPlayer* player, bool checkOwner, void* context);
    bool activationExempt(CrimeActivationPlayer* player, unsigned mode, void* context);
    CrimeActivationTeleport* activationTeleport();

public:
    bool IsCrimeToActivate();
};
