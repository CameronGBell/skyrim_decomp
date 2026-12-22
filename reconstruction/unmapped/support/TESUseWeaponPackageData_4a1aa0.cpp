// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4a1aa0 TESUseWeaponPackageData::Compare
// Adapted bodies: none.

#include "TESUseWeaponPackageData_4a1aa0.h"

#include <cmath>

// Compares this use-weapon package data against another package data object, returning true if different.
bool TESUseWeaponPackageData::Compare(const TESPackageData* other) const
{
    const TESUseWeaponPackageData* rhs = dynamic_cast<const TESUseWeaponPackageData*>(other);
    if (!rhs)
    {
        return true;
    }
    if (field30 != rhs->field30)
    {
        return true;
    }
    if (ptr08)
    {
        if (ptr08->CompareA(rhs->ptr08))
        {
            return true;
        }
    }
    else if (rhs->ptr08)
    {
        return true;
    }
    if (ptr10)
    {
        if (ptr10->CompareB(rhs->ptr10))
        {
            return true;
        }
    }
    else if (rhs->ptr10)
    {
        return true;
    }
    if (b18 != rhs->b18 || b19 != rhs->b19 || b1A != rhs->b1A || b1B != rhs->b1B || b1C != rhs->b1C ||
        b1D != rhs->b1D || w1E != rhs->w1E || w20 != rhs->w20 || w22 != rhs->w22)
    {
        return true;
    }
    if (static_cast<double>(fabsf(f24 - rhs->f24)) > g_useWeaponEps ||
        static_cast<double>(fabsf(f28 - rhs->f28)) > g_useWeaponEps)
    {
        return true;
    }
    return false;
}
