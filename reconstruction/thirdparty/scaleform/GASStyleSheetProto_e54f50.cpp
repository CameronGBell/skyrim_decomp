// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map, through GASFnCall_d0c840.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; the target check follows the merged GASStyleSheetProto_e54e50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe54f50 GASStyleSheetProto::SetStyle
// CI hash: 0xe54f50 ?SetStyle@GASStyleSheetProto@@SAXAEBVGASFnCall@@@Z
// Adapted bodies: the target check at the start of SetStyle follows GASStyleSheetProto::parseCSS of the merged thirdparty/scaleform/GASStyleSheetProto_e54e50.cpp (MIT).
#include "GASStyleSheetProto_e54f50.h"

// Adds or updates a named CSS style from a script object, or removes it when the second argument is omitted or null.
void GASStyleSheetProto::SetStyle(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_StyleSheet)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d5a0);
        return;
    }

    GASStyleSheetObject* const sheet = static_cast<GASStyleSheetObject*>(a_call.thisPtr);
    if (!sheet) {
        return;
    }
    if (a_call.argCount < 1) {
        return;
    }

    if (a_call.argCount >= 2 && a_call.Arg(1).type != GASValue::kNull) {
        ASConstString name = a_call.Arg(0).ToString(a_call.env);
        GASObject* const style = a_call.Arg(1).ToObject_d0e3b0(a_call.env);
        if (!style) {
            return;
        }

        StyleString css;
        css.AppendString_cfdd30(name.GetText());
        css.AppendChar_cfdb70('{');
        StyleSerializer visitor(a_call.env, &css);
        style->VisitMembers(&a_call.env->stringContext, &visitor);
        css.AppendChar_cfdb70('}');
        sheet->styles.ParseCss_e36d80(css.GetText(), css.GetSize());
    } else {
        ASConstString name = a_call.Arg(0).ToString(a_call.env);
        if (name.GetSize() > 0) {
            const char* const text = name.GetText();
            if (text[0] == '.') {
                sheet->styles.RemoveStyle_e34c50(1, text);
            } else {
                sheet->styles.RemoveStyle_e34c50(0, text);
            }
        }
    }
}
