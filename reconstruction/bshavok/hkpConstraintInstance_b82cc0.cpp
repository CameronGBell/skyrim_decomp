// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through bhkRigidBody.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// End, a_array, SubtractInfo, MoveRuntime, a_constraint, a_info, a_internal, a_distance, total, internal, island, info, slave, index, lastSlave, master, distance, runtime, runtimeSize, next, last: GUESS(low)
// 0xb82cc0 RemoveConstraintFromIsland
// Adapted bodies: none.
#include "hkpConstraintInstance_b82cc0.h"

namespace
{
// The place behind the last element of an array.
template <class T>
inline T* End(const hkArray<T>& a_array)
{
    return a_array._data + a_array._size;
}

// Takes solver sizes off the sums of the owner and off the constraint itself, if the constraint is in a world.
// NOTE: original makes this test here too, although the caller below has used the record already.
inline void SubtractInfo(hkpConstraintInstance* a_constraint, const hkpConstraintInfo& a_info)
{
    if (a_constraint->internal) {
        hkpConstraintInfo& total = a_constraint->owner->constraintInfo;
        total.sizeOfSchemas -= a_info.sizeOfSchemas;
        total.numSolverResults -= a_info.numSolverResults;
        total.numSolverElemTemps -= a_info.numSolverElemTemps;

        hkConstraintInternal* internal = a_constraint->internal;
        internal->numSolverResults -= static_cast<std::uint16_t>(a_info.numSolverResults);
        internal->numSolverElemTemps -= static_cast<std::uint16_t>(a_info.numSolverElemTemps);
        internal->sizeOfSchemas -= static_cast<std::uint16_t>(a_info.sizeOfSchemas);
    }
}

// Follows the runtime data of a constraint, if it has any, to their new place.
inline void MoveRuntime(hkConstraintInternal* a_internal, std::ptrdiff_t a_distance)
{
    a_internal->runtime = a_internal->runtime ? a_internal->runtime + a_distance : nullptr;
}
}

// Takes a constraint out of its island and out of the lists of its two entities, and gives up the world's reference to it.
void RemoveConstraintFromIsland(hkpConstraintInstance* a_constraint)
{
    hkConstraintInternal* internal = a_constraint->internal;

    // Without this constraint the island may fall into two parts.
    hkpSimulationIsland* island = static_cast<hkpSimulationIsland*>(a_constraint->owner);
    island->splitCheckRequested = 1;
    hkpConstraintInfo info;
    internal->GetInfo(info);
    SubtractInfo(a_constraint, info);
    --island->numConstraints;
    a_constraint->owner = nullptr;

    // The last constraint in the slave's list takes the free place.
    hkpEntity* slave = internal->GetSlave();
    const std::uint16_t index = internal->slaveIndex;
    hkpConstraintInstance* lastSlave = slave->constraintsSlave._data[slave->constraintsSlave._size - 1];
    slave->constraintsSlave._data[index] = lastSlave;
    --slave->constraintsSlave._size;
    lastSlave->internal->slaveIndex = index;

    // The runtime data behind those of this constraint move down.
    hkpEntity* master = internal->GetMaster();
    std::ptrdiff_t distance = 0;
    if (internal->runtime) {
        std::uint8_t* runtime = internal->runtime;
        const std::int32_t runtimeSize = internal->runtimeSize;
        distance = -runtimeSize;
        const std::uint8_t* next = runtime + runtimeSize;
        MoveMemoryBlock(runtime, next, static_cast<std::int32_t>(End(master->constraintRuntime) - next));
        master->constraintRuntime._size -= internal->runtimeSize;
        internal->runtime = nullptr;
    }
    a_constraint->internal = nullptr;

    // The records behind this one move up by one place, and their constraints learn where they are now.
    hkConstraintInternal* last = &master->constraintsMaster.data[master->constraintsMaster.size - 1];
    for (; internal < last; ++internal) {
        internal[0] = internal[1];
        internal->constraint->internal = internal;
        MoveRuntime(internal, distance);
    }
    --master->constraintsMaster.size;

    a_constraint->removeReference();
}
