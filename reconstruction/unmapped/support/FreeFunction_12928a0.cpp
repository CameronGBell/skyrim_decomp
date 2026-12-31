// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12928a0 Function12928a0
// CI hash: 0x12928a0 ?Function12928a0@@YA?AW4BNetResult@BSPlatform@@PEBD0@Z
// Adapted bodies: none.
#include "FreeFunction_12928a0.h"

// Downloads the file that a_text describes and waits for it. Returns the result its callback got, or kNotReady when
// nothing was sent.
BSPlatform::BNetResult Function12928a0(const char* a_text, const char* a_target)
{
    BSPlatform::BNetResult result = kNotReady;
    if (Function1295990(a_text) && Function1295800(a_text)) {
        BSPlatform::BSBNETFile::MarketplaceDownload file;
        file.Load(a_text);
        Wait_12b2be0(Function1295360(file, a_target, [&result](BSPlatform::BNetResult a_result, std::uint64_t, const char*) { result = a_result; }));
    }
    return result;
}
