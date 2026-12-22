// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa846e0 Functiona846e0
// Adapted bodies: none.
#include "FreeFunction_a846e0.h"

// Assign the lookup result or the supplied fallback to the output string.
std::string* Functiona846e0(void* context, std::string* output, const std::string& key, const char* fallback)
{
    const char* result = lookup_a846e0(context, key.data(), key.data() + key.size());
    if (!result)
        result = fallback;
    assign_a846e0(output, result);
    return output;
}
