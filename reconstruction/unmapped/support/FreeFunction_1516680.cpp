// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x1516680 AppendNamedValues
// CI hash: 0x1516680 ?AppendNamedValues@@YAXPEBUNamedValue@@PEADI@Z
// Adapted bodies: none
#include "FreeFunction_1516680.h"

#include <cstring>

// Append each name, its value if it has one, and a separator, up to the first entry without a name.
void AppendNamedValues(const NamedValue* a_entries, char* a_buffer, std::uint32_t a_bufferSize)
{
    for (std::uint32_t i = 0; i < kMaxNamedValues; ++i) {
        if (!a_entries[i].name) {
            return;
        }
        strcat_s(a_buffer, a_bufferSize, a_entries[i].name);
        if (a_entries[i].value && a_entries[i].value[0] != 0) {
            strcat_s(a_buffer, a_bufferSize, gNameValueSeparator);
            strcat_s(a_buffer, a_bufferSize, a_entries[i].value);
        }
        strcat_s(a_buffer, a_bufferSize, gEntrySeparator);
    }
}
