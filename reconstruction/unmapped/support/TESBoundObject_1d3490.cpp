// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d3490 TESBoundObject::GetDestructibleForm
// Adapted bodies: none
#include "TESBoundObject_1d3490.h"

// Return the destructible-object component for supported bound-object form types.
BoundDestructibleForm* TESBoundObject::GetDestructibleForm(TESBoundObject* obj)
{
    BoundDestructibleForm* result = nullptr;
    if (obj)
    {
        switch (static_cast<std::uint32_t>(obj->formType1A))
        {
        case 0x1E:
            result = &static_cast<BoundDestructF8*>(obj)->destructF8;
            break;
        case 0x2E:
            result = &static_cast<BoundDestruct110*>(obj)->destruct110;
            break;
        case 0x29:
            result = &static_cast<BoundDestructD0*>(obj)->destructD0;
            break;
        case 0x20:
        case 0x21:
        case 0x2D:
        case 0x31:
            result = &static_cast<BoundDestructA8*>(obj)->destructA8;
            break;
        case 0x1C:
            result = &static_cast<BoundDestructA0*>(obj)->destructA0;
            break;
        case 0x1B:
            result = &static_cast<BoundDestructB8*>(obj)->destructB8;
            break;
        case 0x1A:
            result = &static_cast<BoundDestruct88*>(obj)->destruct88;
            break;
        case 0x1F:
        case 0x2A:
            result = &static_cast<BoundDestructC0*>(obj)->destructC0;
            break;
        case 0x18:
        case 0x19:
        case 0x1D:
        case 0x27:
        case 0x28:
            result = &static_cast<BoundDestruct78*>(obj)->destruct78;
            break;
        case 0x24:
            result = static_cast<BoundDestructibleForm*>(static_cast<BoundDestruct24*>(obj));
            break;
        case 0x32:
            result = &static_cast<BoundDestruct70*>(obj)->destruct70;
            break;
        case 0x2B:
            result = &static_cast<BoundDestructF0*>(obj)->destructF0;
            break;
        default:
            break;
        }
    }
    return result;
}
