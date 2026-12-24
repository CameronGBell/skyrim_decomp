// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d1610 Function1d1610
// Adapted bodies: none
// CI hash: 0x1d1610 ?Function1d1610@@YAPEAXPEBD@Z
#include "FreeFunction_1d1610.h"

// Looks a resource up by the identifier of its prefixed path.
void* Function1d1610(const char* a_path)
{
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix_17f75e0);
    ResourceDB* const database = static_cast<ResourceDB*>(Global219dee8::unk);
    return database->Find_ecd760(ResourceID_ed3e80(buffer.text));
}
