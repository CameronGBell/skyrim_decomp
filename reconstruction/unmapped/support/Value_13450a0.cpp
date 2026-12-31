// Source exposure: mixed (the pinned image listing; std/HookAllocator12ffca0.h, labelled there).
// Code origin: adapted from the merged twin 0x1334750 (unmapped/support/FreeFunction_1334750) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13450a0 std::vector<Value_13450a0, HookAllocator12ffca0<Value_13450a0>>::_Resize
// 0x1345210 std::vector<Entry_1345210*, HookAllocator12ffca0<Entry_1345210*>>::_Resize
// 0x1427b60 std::vector<Value_1427b60, HookAllocator12ffca0<Value_1427b60>>::_Resize
// CI hash: 0x13450a0 ??$_Resize@V<lambda_3bd76ba1996baab907ecca8bc7886f37>@@@?$vector@W4Value_13450a0@@U?$HookAllocator12ffca0@W4Value_13450a0@@@@@std@@AEAAX_KV<lambda_3bd76ba1996baab907ecca8bc7886f37>@@@Z
// CI hash: 0x1345210 ??$_Resize@V<lambda_729a13541d3c70f7c5bee23989b611c3>@@@?$vector@PEAVEntry_1345210@@U?$HookAllocator12ffca0@PEAVEntry_1345210@@@@@std@@AEAAX_KV<lambda_729a13541d3c70f7c5bee23989b611c3>@@@Z
// CI hash: 0x1427b60 ??$_Resize@V<lambda_1ca30928e902db59c04ad61d156a12c5>@@@?$vector@W4Value_1427b60@@U?$HookAllocator12ffca0@W4Value_1427b60@@@@@std@@AEAAX_KV<lambda_1ca30928e902db59c04ad61d156a12c5>@@@Z
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1334750 (unmapped/support/FreeFunction_1334750).
#include "Value_13450a0.h"

// Resizing a vector with a fill value, on the memory hooks.
// The public resize is named here because the library's _Resize takes a lambda of resize, which has no name outside of it.
template void HookedVector12ffca0<Value_13450a0>::resize(std::size_t, Value_13450a0 const&);
template void HookedVector12ffca0<Entry_1345210*>::resize(std::size_t, Entry_1345210* const&);
template void HookedVector12ffca0<Value_1427b60>::resize(std::size_t, Value_1427b60 const&);
