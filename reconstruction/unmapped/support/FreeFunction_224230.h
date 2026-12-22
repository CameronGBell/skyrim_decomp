// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node views come from FreeFunction_2241a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindFirstNiCameraRecurse: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// IsKindOf: GUESS(low); follows the helper in reconstruction/gamebryo/nimain/DynamicCastLeaf2163f0_2163f0.cpp, which credits momusdigital/f3_decomp@f5bac1b5 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b40000_o2.cpp:14582; the helper was seen through its adaptation in reconstruction/gamebryo/nimain/DynamicCastLeaf2163f0_2163f0.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: IsKindOf from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b40000_o2.cpp:14582 (CC0-1.0)
// CastToCamera, g_niCameraRTTI, a_object, a_rtti: GUESS(low); the RTTI global is named after the class string its static initialiser passes
#pragma once

#include "FreeFunction_2241a0.h"

class NiCamera : public NiAVObject
{
};

extern const NiRTTI g_niCameraRTTI;

// Walks the object's run-time type chain looking for the wanted type.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_rtti)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI)
    {
        if (type == a_rtti)
        {
            return true;
        }
    }
    return false;
}

// Returns the object as a camera when it is one, or nothing.
inline NiCamera* CastToCamera(NiAVObject* a_object)
{
    if (!a_object)
    {
        return nullptr;
    }
    return IsKindOf(a_object, &g_niCameraRTTI) ? static_cast<NiCamera*>(a_object) : nullptr;
}

NiCamera* FindFirstNiCameraRecurse(NiAVObject* a_object);
