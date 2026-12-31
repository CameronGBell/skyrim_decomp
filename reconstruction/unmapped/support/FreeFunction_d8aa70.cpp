// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xd8aa70 Functiond8aa70
// CI hash: 0xd8aa70 ?Functiond8aa70@@YAXAEBVGASFnCall@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_d8aa70.h"

// Convert the requested line to a script string, using empty text for a missing line.
void Functiond8aa70(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }
    TextField_d8aa70* field = static_cast<TextField_d8aa70*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const int line = a_call.Arg(0).ToInt32_d0dfc0(a_call.env);
        if (line < 0) {
            a_call.result->SetUndefined();
            return;
        }
        std::size_t size = 0;
        const wchar_t* text = field->document->GetLineText(line, &size);
        if (text) {
            LineString_d8aa70 result;
            result.Append(text, size);
            a_call.result->SetString(result.Intern(a_call.env->stringContext.globalContext->stringManager));
        } else {
            a_call.result->SetString(a_call.env->stringContext.CreateConstString(g_emptyText_d8aa70, 0));
        }
    }
}
