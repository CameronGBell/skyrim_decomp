// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, also through the included headers).
// Code origin: written from the pinned image listing after SharedObjectLoader::BeginArray (thirdparty/scaleform/SharedObjectLoader_dcdb40.cpp, MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdcd230 SharedObjectLoaderdcd230::AddValue
// CI hash: 0xdcd230 ?AddValue@SharedObjectLoaderdcd230@@UEAAXAEBVGString@@0H@Z
// Adapted bodies: none
#include "FreeFunction_dcd230.h"

// Reads one stored value from its text and adds it to the innermost object: appended in an array, otherwise set as the member a_name.
void SharedObjectLoaderdcd230::AddValue(const GString& a_name, const GString& a_value, std::int32_t a_type)
{
    LoadedObjectdcdb40* const outer = objects.Back();
    StoredValuedcd230 value;
    switch (a_type) {
    case kStoredUndefined:
        value.SetUndefined();
        break;
    case kStoredNull:
        value.SetNull();
        break;
    case kStoredBoolean:
        value.SetBoolean(strncmp(TextOfdcd230(a_value), kTrueTextdcd230, 4) == 0);
        break;
    case kStoredNumber:
        value.SetNumber(atof(TextOfdcd230(a_value)));
        break;
    case kStoredString:
        value.SetString(InternNamedcdb40(environment->stringContext.globalContext->stringManager, a_value));
        break;
    }
    if (inArray) {
        outer->PushBackd6cd40(value);
    } else {
        outer->SetMember03(environment, InternNamedcdb40(environment->stringContext.globalContext->stringManager, a_name), value, MemberFlags::kNone);
    }
}
