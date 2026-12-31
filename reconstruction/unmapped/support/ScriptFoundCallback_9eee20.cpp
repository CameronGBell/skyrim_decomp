// Source exposure: mixed (community declarations, sibling code, symbol and type names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9eee20 ScriptFoundCallback_9eee20::Found
// CI hash: 0x9eee20 ?Found@ScriptFoundCallback_9eee20@@UEAAXPEAXPEBDPEBUResourceID9eee20@@@Z
// Adapted bodies: none
#include "ScriptFoundCallback_9eee20.h"

#include <cstring>

namespace
{
    constexpr std::size_t kExtensionLength = 4;  // with the dot
}

// Adds the name of a script file, without its extension, to the set. Files with another extension are left out.
void ScriptFoundCallback_9eee20::Found(void* a_unused, const char* a_name, const ResourceID9eee20* a_id)
{
    (void)a_unused;
    static const ResourceID9eee20 s_scriptID(kText17f7030);
    const std::uint32_t extension = a_id->ext;
    if (extension == s_scriptID.ext) {
        char name[0x400];
        CopyText17c91f0(name, sizeof(name), a_name);
        const std::size_t length = std::strlen(name);
        name[length > kExtensionLength ? length - kExtensionLength : length] = 0;

        AutoMemContext      context(0x14);
        SpinLockGuard9eee20 guard(lock);
        names.Insert(name);
    }
}
