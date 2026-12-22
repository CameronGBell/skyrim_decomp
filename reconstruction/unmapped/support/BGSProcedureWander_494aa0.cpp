// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x494aa0 BGSProcedureWander::Update
// Adapted bodies: none
#include "BGSProcedureWander_494aa0.h"

// Checks wander pathing readiness, prepares wander state if needed, and dispatches the current wander phase handler.
void BGSProcedureWander::Update(WanderContext* a_ctx)
{
    const std::uint64_t pkgData = a_ctx->holder->packageData;
    WanderExecState*    exec = a_ctx->execState;
    WanderFlagData*     data = dataTable.LookupData(2u, pkgData);
    const bool         flag = (data != nullptr) ? (((data->flags08 >> 1) & 1u) != 0) : false;

    if (exec->pathingObj == nullptr || !exec->pathingObj->IsReady())
    {
        PrepareWander(a_ctx);
        if (exec->pathingObj == nullptr || !exec->pathingObj->IsReady())
        {
            return;
        }
    }

    WanderActorHolder* holder = a_ctx->holder;
    if (holder->actor->process == nullptr)
    {
        return;
    }

    switch (holder->state34)
    {
    case 0u:
        exec->HandleState0(a_ctx, flag);
        break;
    case 1u:
    case 2u:
    case 3u:
        exec->HandleState123(a_ctx, flag);
        break;
    default:
        break;
    }
}
