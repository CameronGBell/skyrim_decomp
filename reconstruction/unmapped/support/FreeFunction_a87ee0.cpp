// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87ee0 Functiona87ee0
// CI hash: 0xa87ee0 ?Functiona87ee0@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBQEBUSourcea87ee0@@PEAV12@@Z
// Adapted bodies: none.
#include "FreeFunction_a87ee0.h"

// Copy a character range whose length is a quarter of the stored extent.
std::string* Functiona87ee0(const Sourcea87ee0* const* source, std::string* output)
{
    const auto* entry = *source;
    if (entry->data) {
        return new (output) std::string(entry->data, entry->data + entry->extent / 4);
    }
    return new (output) std::string();
}
