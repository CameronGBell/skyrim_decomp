// Source exposure: mixed (CrashLogger PDB names; community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiExtraData: EXE_RTTI
// BSFixedString: from bscore/BSFixedString.h, labelled there
// GetBhkExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// GetExtraData, GetRTTI, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_bhkExtraData, g_bhkExtraKey1a91938, typeName, parentType, IsKindOf, rtti, type, Slot01, result, extra, Cast: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

struct NiRTTI
{
    const char*   typeName;
    // 08
    const NiRTTI* parentType;
};

// runtime type record of the Havok extra data class
extern const NiRTTI NiRTTI_bhkExtraData;
// key text of the Havok extra data
extern const char g_bhkExtraKey1a91938[];

class NiExtraData
{
public:
    virtual ~NiExtraData();
    virtual void          Slot01();
    // 02
    virtual const NiRTTI* GetRTTI() const;

    // Keep an entry only if it exists and has the requested type.
    static NiExtraData* Cast(NiExtraData* extra, const NiRTTI* type)
    {
        NiExtraData* result;
        if (!extra) {
            result = nullptr;
        } else {
            result = extra->IsKindOf(type) ? extra : nullptr;
        }
        return result;
    }

    // True when the object's runtime type is the given type or derives from it.
    bool IsKindOf(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->parentType) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }
};

class NiObjectNET
{
public:
    NiExtraData* GetExtraData(const BSFixedString& key) const;
};

class NiAVObject : public NiObjectNET
{
public:
    static NiExtraData* GetBhkExtraData(NiAVObject* object);
};
