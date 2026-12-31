// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a8f20 SetParameter4a8f20
// Adapted bodies: none
#include "FreeFunction_4a8f20.h"

// Stores one parameter of a condition; texts are copied into an owned name, small values are packed.
void SetParameter4a8f20(FUNCTION_DATA& a_data, std::uint32_t a_index, void* a_value)
{
    const std::uint32_t count = g_scriptFunctions[a_data.functionIndex].numParams;
    if (count <= 2) {
        if (a_index < count) {
            switch (g_scriptFunctions[a_data.functionIndex].params[a_index].paramType) {
            case kStringParamType:
            case kVariableNameParamType: {
                const char* const text = static_cast<const char*>(a_value);
                BSFixedStringCS* name = static_cast<BSFixedStringCS*>(a_data.pParam[a_index]);
                if (text && *text) {
                    if (!name) {
                        a_data.pParam[a_index] = new BSFixedStringCS(text);
                    } else {
                        *name = BSFixedStringCS(text);
                    }
                } else if (name) {
                    delete name;
                    a_data.pParam[a_index] = nullptr;
                }
                return;
            }
            }
        }
        // BUG: an index past the two slots is not refused
        a_data.pParam[a_index] = a_value;
    } else {
        std::uintptr_t& packed = reinterpret_cast<std::uintptr_t&>(a_data.pParam[0]);
        switch (a_index) {
        case 0:
            packed &= 0xFFFF0000;
            packed |= static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(a_value));
            break;
        case 1:
            packed &= 0xFFFF;
            // NOTE: original: this value is not cut to 16 bits like the first one
            packed |= reinterpret_cast<std::uintptr_t>(a_value) << 16;
            break;
        case 2:
            a_data.pParam[1] = a_value;
            break;
        }
    }
}
