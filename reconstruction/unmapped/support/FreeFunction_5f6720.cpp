// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f6720 Function5f6720
// Adapted bodies: none
#include "FreeFunction_5f6720.h"

// Outputs val78 and str80 (defaulting null to g_empty1b58020) and returns whether val78 is not -1.
bool Function5f6720(const Obj5f6720* a_obj, std::int64_t* a_outVal, String5f6720* a_outStr)
{
    *a_outVal = a_obj->val78;
    const char* str = a_obj->str80;
    a_outStr->Set10d710(str != nullptr ? str : g_empty1b58020, 0u);
    return *a_outVal != -1;
}
