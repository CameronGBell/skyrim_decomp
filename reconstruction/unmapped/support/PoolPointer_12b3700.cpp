// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b3700 PoolPointer_12b3700::operator=
// CI hash: 0x12b3700 ??4PoolPointer_12b3700@@QEAAAEAV0@$$QEAV0@@Z
// PoolPointer_12b3700: declared and labelled in the unit header
#include "PoolPointer_12b3700.h"

// The member moves its block.
PoolPointer_12b3700& PoolPointer_12b3700::operator=(PoolPointer_12b3700&& a_other) noexcept = default;
