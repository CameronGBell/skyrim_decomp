// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd58690 Functiond58690
// Adapted bodies: none.
#include "FreeFunction_d58690.h"

#include <cstring>

// ActionScript loadVariables callback that parses URL and optional HTTP method string and forwards to MovieRoot.
void Functiond58690(FnCall_d58690* fn)
{
    Target_d58690* target = fn->GetTarget_d606c0();
    if (target == nullptr || fn->numArgs38 <= 0) {
        return;
    }

    std::int32_t method = 0;
    if (fn->numArgs38 > 1) {
        void* env = fn->env30;
        ASVal_d58690* arg1 = fn->Arg_d0c7f0(1);
        GASString_d58690 methodStr = arg1->ToLowerString(env);
        const char* text = methodStr.node00->data00;
        // literal: OBSERVED; compared inline
        if (std::strcmp(text, "get") == 0) {
            method = 1;
        } else {
            // literal: OBSERVED; compared inline
            if (std::strcmp(text, "post") == 0) {
                method = 2;
            }
        }
    }

    void* env = fn->env30;
    ASVal_d58690* arg0 = fn->Arg_d0c7f0(0);
    GASString_d58690 urlStr = arg0->ToString_d0ead0(env, -1, false);
    const char* url = urlStr.node00->data00;
    target->GetMovieRootA8()->LoadVariables_d43520(target, url, method);
}
