// Source exposure: mixed (community declarations; CrashLogger PDB names; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the included unmapped/support/PackageLocation_4a48c0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: GetDescription and three small bodies are adapted from the sibling decompilation and the string's three members from the community header; the declarations are as labelled below.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a6070 PackageTarget::GetDescription
// CI hash: 0x4a6070 ?GetDescription@PackageTarget@@QEAAXAEAVBSString@@PEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:374
// Adapted bodies: PackageTarget::GetDescription, PackageTarget::GetTargReference, PackageTarget::GetTargObject and PackageTarget::GetTargObjectType, from src/f4global/f4g_140729bc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; LocalBSString::LocalBSString, LocalBSString::~LocalBSString and LocalBSString::c_str, after BSStringT of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h, MIT.
#include "PackageTarget_4a6070.h"

// Writes a short text about this target for the editor and the console.
void PackageTarget::GetDescription(BSString& a_description, TESForm* a_parent)
{
    LocalBSString valueText;
    switch (targType) {
    case PTT_REFERENCE: {
        ObjectRefHandlePtr reference(GetTargReference());
        if (value > 0) {
            valueText.Function127190(kText_18d64b8, value);
        }
        a_description.Function127190(kText_18d64c8, valueText.c_str(), reference ? reference->GetFormEditorID() : kText_18c5708,
                                     reference ? (reference->parentCell ? reference->parentCell->GetFormEditorID() : kText_18c5708) : kText_18c5708);
    } break;
    case PTT_OBJECT:
        if (value > 0) {
            valueText.Function127190(kText_18d64d8, value);
        }
        if (GetTargObject()) {
            std::uint32_t formID = GetTargObject()->formID;
            const char*   countText = valueText.c_str();
            a_description.Function127190(kText_18d64e0, countText, GetTargObject()->GetFormEditorID(), formID);
        } else {
            a_description.Function127190(kText_18d64f0);
        }
        break;
    case PTT_TYPE:
        if (value > 0 && GetTargObjectType() != 0) {
            valueText.Function127190(kText_18d6500, value);
        }
        a_description.Function127190(kText_17f6b9c, g_packageObjectTypeNames[static_cast<std::int32_t>(GetTargObjectType())], valueText.c_str());
        break;
    case PTT_LINKEDREF:
        a_description.Function127190(kText_18d6510);
        break;
    case PTT_REF_ALIAS: {
        const char* aliasName = kText_18d6248;
        if (a_parent && a_parent->GetFormType() == FormType::Package && static_cast<TESPackage*>(a_parent)->ownerQuest) {
            BGSBaseAlias* alias = static_cast<TESPackage*>(a_parent)->ownerQuest->GetAlias(target.aliasID);
            aliasName = alias ? alias->aliasName : kText_18d6260;
        }
        a_description.Function127190(kText_18d6528, aliasName);
    } break;
    case PTT_INTERRUPT_DATA:
        a_description.Set(g_interruptTargetNames[target.interruptTarg], 0);
        break;
    case PTT_SELF:
        a_description.Function127190(kText_17e3854);
        break;
    }
}
