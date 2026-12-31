// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd87f70 Functiond87f70
// CI hash: 0xd87f70 ?Functiond87f70@@YA_NPEAUEnv_d87f70@@PEAUTarget_d87f70@@AEBUGString_d87f70@@@Z
#include "FreeFunction_d87f70.h"

// Parses URL-encoded name=value&... pairs from a_data and assigns each pair onto a_target.
bool Functiond87f70(Env_d87f70* a_env, Target_d87f70* a_target, const GString_d87f70& a_data)
{
    StringBuffer_d87f70 nameBuf(g_globalHeap_3275ae0);
    StringBuffer_d87f70 valBuf(g_globalHeap_3275ae0);

    if (a_data.GetSize() == 0) {
        return false;
    }

    bool          parsingName = true;
    const char*   iter;
    std::uint32_t ch = a_data.GetFirstCharAt_cfea80(0, &iter);
    while (ch != 0) {
        ch = (ch == '\r') ? '\n' : ch;
        if (ch == '&') {
            {
                const ASString_d87f70    valStr(a_env->stringContext.CreateString(valBuf.GetText(), valBuf.GetLength()));
                const ASValue_d87f70     val(valStr);
                const MemberFlags_d87f70 flags;
                a_target->SetMember(a_env, a_env->stringContext.CreateString(nameBuf.GetText(), nameBuf.GetLength()), val,
                                    flags);
            }
            nameBuf.Clear_cfe2e0();
            valBuf.Clear_cfe2e0();
            parsingName = true;
        } else if (parsingName) {
            if (ch == '=') {
                parsingName = false;
            } else {
                nameBuf.AppendChar_cfdcb0(ch);
            }
        } else {
            valBuf.AppendChar_cfdcb0(ch);
        }
        ch = a_data.GetNextChar_cfebe0(&iter);
    }

    if (nameBuf.GetLength_cfeba0() != 0) {
        const ASString_d87f70    valStr(a_env->stringContext.CreateString(valBuf.GetText(), valBuf.GetLength()));
        const ASValue_d87f70     val(valStr);
        const MemberFlags_d87f70 flags;
        a_target->SetMember(a_env, a_env->stringContext.CreateString(nameBuf.GetText(), nameBuf.GetLength()), val, flags);
    }
    return true;
}
