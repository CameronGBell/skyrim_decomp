// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x7e3b80 (unmapped/support/Owner7e3b80_7e3b80): source copied, names replaced by placeholders.
// 0x7ed820 Owner7ed820::Function7ed820
// Adapted bodies: none.
// CI hash: 0x7ed820 ?Function7ed820@Owner7ed820@@QEBA_NPEBUItem7ed820@@@Z
#include "Owner7ed820_7ed820.h"

// Compares the stored value with the item's value, or with the default when there is no item or it has no value bits.
bool Owner7ed820::Function7ed820(const Item7ed820* a_item) const
{
    if (a_item) {
        std::uint32_t result;
        if ((a_item->flags & kValueMask) == 0) {
            result = g_default7ed820;
        } else {
            Resolve7ed820(&result, a_item);
        }
        if (result != value) {
            return false;
        }
        return true;
    }
    if (value == g_default7ed820) {
        return true;
    }
    return false;
}