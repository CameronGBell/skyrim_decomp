// Source exposure: mixed (the pinned image listing; through FreeFunction_58b1d0.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bd630 ContentView58b1d0::Function15bd630
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x15bd630 ?Function15bd630@ContentView58b1d0@@QEAA_NPEBD@Z
// Adapted bodies: none
#include "ContentView58b1d0_15bd630.h"

#include <cstring>

// Adds a tag to the content's list of tags. Returns false, and changes nothing, for a missing or empty tag and for one the list
// has already (compared without regard to case).
bool ContentView58b1d0::Function15bd630(const char* a_tag)
{
    if (a_tag && std::strlen(a_tag)) {
        for (auto it = tags.begin(); it != tags.end(); ++it) {
            if (_stricmp(it->c_str(), a_tag) == 0) {
                return false;
            }
        }
        tags.push_back(std::string(a_tag));
        return true;
    }
    return false;
}
