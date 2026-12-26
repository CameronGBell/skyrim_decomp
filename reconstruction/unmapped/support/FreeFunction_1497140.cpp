// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1497140 Var_1497140::Var_1497140
// Adapted bodies: none.
#include "FreeFunction_1497140.h"

// Copy-constructs Var_1497140, handling fixed strings (type 2), allocated arrays (types 11-15), and raw 16-byte payloads.
Var_1497140::Var_1497140(const Var_1497140& other)
{
    type00 = other.type00;
    flags02 = other.flags02;

    if (type00 == 2u) {
        CopyConstructString_eb1040(&str08, &other.str08);
    } else if (IsArray()) {
        std::uint32_t count = 0u;
        if (other.IsArray()) {
            count = other.count08;
        }
        AllocArray_1497af0(this, count);
        if (count != 0u) {
            std::uint64_t* const dst = raw10;
            if (type00 == 11u) {
                for (std::uint32_t i = 0u; i < count; ++i) {
                    dst[i] = other.raw10[i];
                }
            } else {
                for (std::uint32_t i = 0u; i < count; ++i) {
                    if (type00 == 12u) {
                        reinterpret_cast<FixedString_1497140*>(dst)[i].Copy(&other.strs10[i]);
                    } else {
                        dst[i] = other.raw10[i];
                    }
                }
            }
        } else {
            raw10 = nullptr;
        }
    } else {
        lo08 = other.lo08;
        hi10 = other.hi10;
    }
}
