// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1d1610 (unmapped/support/FreeFunction_1d1610.cpp); it searches another database.
// SPDX-License-Identifier: CC0-1.0
// 0x427cb0 Function427cb0
// Adapted bodies: Function1d1610, from unmapped/support/FreeFunction_1d1610.cpp
// CI hash: 0x427cb0 ?Function427cb0@@YAPEAXPEBD@Z
#include "FreeFunction_427cb0.h"

// Looks a resource up by the identifier of its prefixed path.
void* Function427cb0(const char* a_path)
{
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix_17f75e0);
    ResourceDB* const database = static_cast<ResourceDB*>(Global31e1180::unk);
    return database->Find_ecd760(ResourceID_ed3e80(buffer.text));
}
