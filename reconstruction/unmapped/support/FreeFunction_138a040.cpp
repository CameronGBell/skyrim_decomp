// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138a040 SendId_138a040
// CI hash: 0x138a040 ?SendId_138a040@@YA?AVAsyncOperationProxy@bnet@@V?$shared_ptr@VSocketSession138a040@@@std@@AEBUId_138a040@@PEAX22@Z
// Adapted bodies: the form of SendId_138a040, from SendId_1389f30 (reconstruction/unmapped/support/FreeFunction_1389f30.cpp).
#include "FreeFunction_138a040.h"

// Returns the characters of the text and their number.
static inline TextSpan_138a040 ViewOf_138a040(const JsonText_138a040& a_json)
{
    const std::size_t length = a_json.text.length;
    return TextSpan_138a040(a_json.text.Get(), length);
}

// Puts the ID into a text and sends it over the session's connection.
bnet::AsyncOperationProxy SendId_138a040(std::shared_ptr<SocketSession138a040> a_session, const Id_138a040& a_id, void* a_context, void* a_unk1, void* a_unk2)
{
    return a_session->GetConnection1308a40()->SendText139a3c0(0, 1, a_context, ViewOf_138a040(WriteJson_1389c40(a_id)), a_unk1, a_unk2);
}
