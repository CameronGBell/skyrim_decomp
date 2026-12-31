// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Dividee59c30, a_counts, a_divisor, DivideSizes, DivideRows, a_levels, a_sizes, i, j: GUESS(low)
// MeshCounts_e58f50, LevelRow_e58f50, SizeRow_e58f50, RowTable_e58f50, vertices, levels, sizes, rows: from MeshCounts_e58f50.h, labelled there
#pragma once

#include "MeshCounts_e58f50.h"

#include <cstdint>

// The counterpart of MeshCounts_e58f50::Multiply. Returns the counts it was given.
MeshCounts_e58f50& Dividee59c30(MeshCounts_e58f50& a_counts, std::uint32_t a_divisor);  // compared: 0xe59c30
