// Source exposure: mixed (community class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfd1250 Setting::GetKeyName
// CI hash: 0xfd1250 ?GetKeyName@Setting@@QEBAXPEAD@Z
// Adapted bodies: none
#include "Setting_fd1250.h"

#include <string.h>

// Copies the part of the name before the separator, or the whole name, into the buffer.
void Setting::GetKeyName(char* a_buffer) const
{
    if (a_buffer != nullptr) {
        a_buffer[0] = 0;
        const char* const fullName = name;
        if (fullName != nullptr) {
            const char* const separator = strchr(fullName, kSectionSeparator);
            const std::size_t length = separator != nullptr ? separator - fullName : strlen(fullName);
            strncpy_s(a_buffer, length + 1, fullName, length);
            a_buffer[length] = 0;
        }
    }
}
