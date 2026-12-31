// Source exposure: mixed (pinned image listing, merged FormatString_da75e0.h, FreeFunction_da2da0.h and GASMatrixProto_da0ea0.h with community, symbol and CrashLogger declarations and public Fallout 4 sibling declarations)
// Code origin: original reconstruction from the pinned image except the bodies named under Adapted bodies, following unmapped/support/FreeFunction_da75e0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda0a80 FormatMatrix
// CI hash: 0xda0a80 ?FormatMatrix@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: String_cfdd30::DataDesc::GetSize and DataDesc::Release, through String_cfdd30.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0; the files are named in String_cfdd30.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:918 (through String_cfdd30.cpp; the file itself was not opened)
#include "FreeFunction_da0a80.h"

// The script text of one plain value, with numbers written with six digits.
static inline ASConstString SixDigitText(const GASValue& a_value, GASEnvironment* a_env)
{
    return a_value.ToString_d0ead0(a_env, 6, false);
}

// Format the matrix members in their script order and intern the completed text.
void FormatMatrix(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }
    auto* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object) {
        GASValue values[6];
        ReadMatrixValues(*object, &a_call.env->stringContext, values);
        ASConstString parts[6] = {
            SixDigitText(values[0].ToPrimitive_d0e690(a_call.env, 0), a_call.env),
            SixDigitText(values[1].ToPrimitive_d0e690(a_call.env, 0), a_call.env),
            SixDigitText(values[2].ToPrimitive_d0e690(a_call.env, 0), a_call.env),
            SixDigitText(values[3].ToPrimitive_d0e690(a_call.env, 0), a_call.env),
            SixDigitText(values[4].ToPrimitive_d0e690(a_call.env, 0), a_call.env),
            SixDigitText(values[5].ToPrimitive_d0e690(a_call.env, 0), a_call.env)
        };
        FormatString_da75e0 text;
        constexpr std::size_t kMeasure = static_cast<std::size_t>(-1);
        text.AppendText(Text_1a31210, kMeasure);
        text.AppendText(parts[0].GetText(), kMeasure);
        text.AppendText(Text_1a31214, kMeasure);
        text.AppendText(parts[1].GetText(), kMeasure);
        text.AppendText(Text_1a3121c, kMeasure);
        text.AppendText(parts[2].GetText(), kMeasure);
        text.AppendText(Text_1a31224, kMeasure);
        text.AppendText(parts[3].GetText(), kMeasure);
        text.AppendText(Text_1a3122c, kMeasure);
        text.AppendText(parts[4].GetText(), kMeasure);
        text.AppendText(Text_1a31234, kMeasure);
        text.AppendText(parts[5].GetText(), kMeasure);
        text.AppendText(g_textCloseParen1b5a664, kMeasure);
        auto* manager = a_call.env->stringContext.globalContext->stringManager;
        auto* data = text.Descriptor();
        a_call.result->SetString(manager->CreateString(data->data, data->GetSize()));
    }
}
