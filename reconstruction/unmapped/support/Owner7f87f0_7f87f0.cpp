// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x7e3b80 (unmapped/support/Owner7e3b80_7e3b80): source copied, names replaced by placeholders.
// 0x7f87f0 Owner7f87f0::Function7f87f0
// Adapted bodies: none.
// CI hash: 0x7f87f0 ?Function7f87f0@Owner7f87f0@@QEBA_NPEBUItem7f87f0@@@Z
#include "Owner7f87f0_7f87f0.h"

// Compares the stored value with the item's value, or with the default when there is no item or it has no value bits.
bool Owner7f87f0::Function7f87f0(const Item7f87f0* a_item) const
{
    if (a_item) {
        std::uint32_t result;
        if ((a_item->flags & kValueMask) == 0) {
            result = g_default7f87f0;
        } else {
            Resolve7f87f0(&result, a_item);
        }
        if (result != value) {
            return false;
        }
        return true;
    }
    if (value == g_default7f87f0) {
        return true;
    }
    return false;
}