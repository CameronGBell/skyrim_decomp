// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7dac80 BGSLoadFormBuffer::LoadScriptObject
// Adapted bodies: none
#include "BGSLoadFormBuffer_7dac80.h"

// Reads a serialized script object entry from the form load buffer.
bool BGSLoadFormBuffer::LoadScriptObject(
    std::uint32_t a_param1,
    void* a_param2,
    void* a_param3,
    void** a_outObj,
    bool a_skipLoad)
{
    LoadFormStreamWrapper stream(this);
    LoadFormStreamBase* streamPtr = &stream;

    if (*a_outObj != nullptr) {
        g_loadFormVMManager->ReleaseObject(*a_outObj);
    }
    *a_outObj = nullptr;

    bool hasData = false;
    streamPtr->ReadBool(&hasData);
    if (hasData) {
        bool clearResult = true;
        streamPtr->ReadBool(&clearResult);
        if (g_loadFormVMManager != nullptr && !a_skipLoad) {
            *a_outObj = g_loadFormVMManager->LoadObject(a_param1, a_param2, a_param3, &stream);
        } else {
            SkipLoadFormObject(&stream);
        }
        if (clearResult) {
            *a_outObj = nullptr;
        }
    }

    return hasData;
}
