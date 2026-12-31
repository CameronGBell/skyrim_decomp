// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout). See SkyrimVM_9e64c0.h for F4 sibling comparisons of included definitions.
// Code origin: original reconstruction from the pinned image listing.
// 0x9e64c0 SkyrimVM::LoadPairedRegistrations
// Adapted bodies: none
#include "SkyrimVM_9e64c0.h"

// Loads four registration sets, two under each lock, and stops at the first failed load.
bool SkyrimVM::LoadPairedRegistrations(LoadStorage* a_storage, std::uint16_t a_version)
{
    bool ok;
    {
        SpinLockGuard guard(firstPairLock);
        ok = LoadRegistrationSet(a_storage, a_version, firstSet) &&
             LoadRegistrationSet(a_storage, a_version, secondSet);
    }
    {
        SpinLockGuard guard(secondPairLock);
        ok = ok && LoadRegistrationSet(a_storage, a_version, thirdSet) &&
                   LoadRegistrationSet(a_storage, a_version, fourthSet);
    }
    return ok;
}
