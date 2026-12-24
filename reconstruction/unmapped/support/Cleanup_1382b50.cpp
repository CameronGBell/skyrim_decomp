// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1382b50 CleanupRow1382b50::RunAll
// CI hash: 0x1382b50 ?RunAll@CleanupRow1382b50@@QEAAXXZ
// 0x1393d70 CleanupRow1393d70::RunAll
// CI hash: 0x1393d70 ?RunAll@CleanupRow1393d70@@QEAAXXZ
// 0x1393de0 CleanupRow1393de0::RunAll
// CI hash: 0x1393de0 ?RunAll@CleanupRow1393de0@@QEAAXXZ
// 0x1428e80 CleanupRow1428e80::RunAll
// CI hash: 0x1428e80 ?RunAll@CleanupRow1428e80@@QEAAXXZ
// 0x1428ef0 CleanupRow1428ef0::RunAll
// CI hash: 0x1428ef0 ?RunAll@CleanupRow1428ef0@@QEAAXXZ
// Adapted bodies: none.
#include "Cleanup_1382b50.h"

// Runs every cleanup of the row.
void CleanupRow1382b50::RunAll()
{
    for (std::size_t i = 0; i < count; ++i) {
        cleanups[i].~Cleanup();
    }
}

// Runs every cleanup of the row.
void CleanupRow1393d70::RunAll()
{
    for (std::size_t i = 0; i < count; ++i) {
        cleanups[i].~WideCleanup();
    }
}

// Runs every cleanup of the row.
void CleanupRow1393de0::RunAll()
{
    for (std::size_t i = 0; i < count; ++i) {
        cleanups[i].~WideCleanup();
    }
}

// Runs every cleanup of the row.
void CleanupRow1428e80::RunAll()
{
    for (std::size_t i = 0; i < count; ++i) {
        cleanups[i].~Cleanup();
    }
}

// Runs every cleanup of the row.
void CleanupRow1428ef0::RunAll()
{
    for (std::size_t i = 0; i < count; ++i) {
        cleanups[i].~Cleanup();
    }
}
