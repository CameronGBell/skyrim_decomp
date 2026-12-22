// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60bb10 Function60bb10
// Adapted bodies: none
#include "FreeFunction_60bb10.h"

#include <cstring>

// Extracts the substring after the last '/' in a_path (or a_path itself) and passes it to Function159a0a0.
bool Function60bb10(const char* a_path)
{
    if (a_path != nullptr) {
        const char* slash = std::strrchr(a_path, '/');
        if (slash != nullptr) {
            ++slash;
        } else {
            slash = a_path;
        }
        if (Function159a0a0(slash)) {
            return true;
        }
    }
    return false;
}
