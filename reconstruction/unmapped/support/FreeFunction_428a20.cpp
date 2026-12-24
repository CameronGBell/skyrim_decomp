// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1d1610 (unmapped/support/FreeFunction_1d1610.cpp); it searches another database.
// SPDX-License-Identifier: CC0-1.0
// 0x428a20 Function428a20
// Adapted bodies: Function1d1610, from unmapped/support/FreeFunction_1d1610.cpp
// CI hash: 0x428a20 ?Function428a20@@YAPEAXPEBD@Z
#include "FreeFunction_428a20.h"

// Looks a resource up by the identifier of its prefixed path.
void* Function428a20(const char* a_path)
{
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix_17f75e0);
    ResourceDB* database = static_cast<ResourceDB*>(Global31e1178::unk);
    return database->Find_ecd760(ResourceID_ed3e80(buffer.text));
}
