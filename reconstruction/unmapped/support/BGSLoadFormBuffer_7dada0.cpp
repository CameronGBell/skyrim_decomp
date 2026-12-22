// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7dada0 BGSLoadFormBuffer::LoadScriptObjectEx
// Adapted bodies: none
#include "BGSLoadFormBuffer_7dada0.h"

// Reads a serialized script object from the load buffer into the output handle.
bool BGSLoadFormBuffer::LoadScriptObjectEx(
    std::uint32_t a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void** a_outObj,
    bool a_skipCreate)
{
    LoadFormStreamEx stream(this);

    if (*a_outObj != nullptr) {
        g_loadFormScriptMgrEx->ReleaseObject(*a_outObj);
    }
    *a_outObj = nullptr;

    LoadFormStreamExBase* streamBase = &stream;
    bool hasObject = false;
    streamBase->ReadBool(&hasObject);
    if (hasObject) {
        bool isNull = true;
        streamBase->ReadBool(&isNull);
        if (g_loadFormScriptMgrEx != nullptr && !a_skipCreate) {
            *a_outObj = g_loadFormScriptMgrEx->LoadObject(a_arg1, a_arg2, a_arg3, a_arg4, &stream);
        } else {
            SkipLoadFormStreamEx(&stream);
        }
        if (isNull) {
            *a_outObj = nullptr;
        }
    }

    return hasObject;
}
