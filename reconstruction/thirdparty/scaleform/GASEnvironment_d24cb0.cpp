// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd24cb0 GASEnvironment::FindTarget
// CI hash: 0xd24cb0 ?FindTarget@GASEnvironment@@QEAAPEAVGFxASCharacter@@AEBVGASString@@I@Z
// Adapted bodies: none
#include "GASEnvironment_d24cb0.h"

// Resolves a dot/slash-delimited ActionScript target path relative to the current target or root movie.
GFxASCharacter* GASEnvironment::FindTarget(const GASString& a_path, std::uint32_t a_flags)
{
    if (a_path.node->size == 0) {
        return (flags186 & kFlagThrownError) ? nullptr : target;
    }

    const char*     cur = a_path.node->data;
    GFxASCharacter* curTarget = target;
    GASString       name(globalContext->builtins[GASGlobalContext::kEmptyString]);

    if (*cur == '/') {
        curTarget = curTarget->GetRootMovie(0);
        ++cur;
    }

    bool first = true;
    for (;;) {
        const char* next = cur;
        for (;;) {
            const char c = *next;
            if (!c) {
                next = nullptr;
                break;
            }
            if (c == '.') {
                if (next[1] != '.') {
                    break;
                }
                ++next;
            } else if (c == '/') {
                break;
            }
            ++next;
        }

        if (next == cur) {
            if (!(a_flags & kFlagQuiet)) {
                LogScriptError_d2b860(this, g_invalidTargetPathFmt_1a295d8, a_path.node->data);
            }
            break;
        }

        if (next) {
            name = globalContext->stringManager->CreateString(cur, static_cast<std::size_t>(next - cur));
        } else {
            name = globalContext->stringManager->CreateString(cur);
        }

        if (name.node->size != 0) {
            curTarget = curTarget->ResolveCharacter(name, first);
        }
        if (!curTarget || !next) {
            break;
        }

        cur = next + 1;
        first = false;
    }

    return curTarget;
}
