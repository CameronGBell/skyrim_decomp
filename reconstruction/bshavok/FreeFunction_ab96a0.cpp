// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: explicit instantiations of the merged sort template; which types are sorted was read from the callers and their comparison functions.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab96a0 hkAlgorithm::quickSortRecursive
// CI hash: 0xab96a0 ??$quickSortRecursive@PEAUSnapshotBlock@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUSnapshotBlock@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xab9860 hkAlgorithm::quickSortRecursive
// CI hash: 0xab9860 ??$quickSortRecursive@PEBUSnapshotBlock@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEBUSnapshotBlock@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xabc770 hkAlgorithm::quickSortRecursive
// CI hash: 0xabc770 ??$quickSortRecursive@PEAUFreeListElement@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUFreeListElement@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xb61fa0 hkAlgorithm::quickSortRecursive
// CI hash: 0xb61fa0 ??$quickSortRecursive@PEAVhkpSimulationIsland@@P6A?AUhkBool@@PEBV1@0@Z@hkAlgorithm@@YAXPEAPEAVhkpSimulationIsland@@HHP6A?AUhkBool@@PEBV1@1@Z@Z
// 0xba4450 hkAlgorithm::quickSortRecursive
// CI hash: 0xba4450 ??$quickSortRecursive@PEAVhkpRigidBody@@P6A?AUhkBool@@PEBV1@0@Z@hkAlgorithm@@YAXPEAPEAVhkpRigidBody@@HHP6A?AUhkBool@@PEBV1@1@Z@Z
// 0x10d9990 hkAlgorithm::quickSortRecursive
// CI hash: 0x10d9990 ??$quickSortRecursive@PEAVhkpConstraintInstance@@P6A?AUhkBool@@PEBV1@0@Z@hkAlgorithm@@YAXPEAPEAVhkpConstraintInstance@@HHP6A?AUhkBool@@PEBV1@1@Z@Z
// 0x10d9b50 hkAlgorithm::quickSortRecursive
// CI hash: 0x10d9b50 ??$quickSortRecursive@PEAVhkpEntity@@P6A?AUhkBool@@PEBV1@0@Z@hkAlgorithm@@YAXPEAPEAVhkpEntity@@HHP6A?AUhkBool@@PEBV1@1@Z@Z
// Adapted bodies: quickSortRecursive of hkDefaultMemoryTracker_abde70.h, from the sibling cited there
#include "FreeFunction_ab96a0.h"

namespace hkAlgorithm
{
    // The blocks of a snapshot, compared at 0xab9670.
    template void quickSortRecursive(SnapshotBlock** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<SnapshotBlock> a_less);
    // The same blocks where they may only be read, compared at 0xab9670 and 0xac1e10.
    template void quickSortRecursive(const SnapshotBlock** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<SnapshotBlock> a_less);
    // The free elements, compared at 0xabc950.
    template void quickSortRecursive(FreeListElement** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<FreeListElement> a_less);
    // The islands of a world, compared at 0xb61f60 and 0x10dd030.
    template void quickSortRecursive(hkpSimulationIsland** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<hkpSimulationIsland> a_less);
    // Bodies by their id, compared at 0xba4430.
    template void quickSortRecursive(hkpRigidBody** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<hkpRigidBody> a_less);
    // Constraints by the id of their master entity, compared at 0x10d97a0.
    template void quickSortRecursive(hkpConstraintInstance** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<hkpConstraintInstance> a_less);
    // Entities by their id, compared at 0x10d9780.
    template void quickSortRecursive(hkpEntity** a_elements, std::int32_t a_first, std::int32_t a_last, PointerLess<hkpEntity> a_less);
}
