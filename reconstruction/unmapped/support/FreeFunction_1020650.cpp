// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1020650 Function1020650
// Adapted bodies: none.
#include "FreeFunction_1020650.h"

// Flatten a mip level and layer or depth slice, rejecting invalid coordinates.
std::uint64_t Function1020650(const Layout_1020650* layout, std::uint64_t level,
                              std::uint64_t layer, std::uint64_t slice)
{
    if (level >= layout->levels)
        return UINT64_MAX;

    switch (layout->dimension) {
    case 2:
    case 3:
        if (slice == 0 && layer < layout->layers)
            return layer * layout->levels + level;
        break;
    case 4:
        if (layer == 0) {
            auto depth = layout->depth;
            std::uint64_t offset = 0;
            for (std::uint64_t i = 0; i < level; ++i) {
                offset += depth;
                if (depth > 1)
                    depth >>= 1;
            }
            if (slice < depth)
                return offset + slice;
        }
        break;
    }
    return UINT64_MAX;
}
