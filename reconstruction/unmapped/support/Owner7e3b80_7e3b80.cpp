// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x7e3b80 Owner7e3b80::Function7e3b80
// Adapted bodies: none.
// CI hash: 0x7e3b80 ?Function7e3b80@Owner7e3b80@@QEBA_NPEBUItem7e3b80@@@Z
#include "Owner7e3b80_7e3b80.h"

// Compares the stored value with the item's value, or with the default when there is no item or it has no value bits.
bool Owner7e3b80::Function7e3b80(const Item7e3b80* a_item) const
{
    if (a_item) {
        std::uint32_t result;
        if ((a_item->flags & kValueMask) == 0) {
            result = g_default7e3b80;
        } else {
            Resolve7e3b80(&result, a_item);
        }
        if (result != value) {
            return false;
        }
        return true;
    }
    if (value == g_default7e3b80) {
        return true;
    }
    return false;
}