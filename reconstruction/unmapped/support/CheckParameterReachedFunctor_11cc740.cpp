// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CheckParameterReachedFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x11cc740 CheckParameterReachedFunctor::CheckReached
#include "CheckParameterReachedFunctor_11cc740.h"

// Checks whether the current path parameter or projected XY position has reached the target parameter.
bool CheckParameterReachedFunctor::CheckReached(const ParamReachedContext* ctx)
{
    bool reached = targetParam <= ctx->currentParam;
    if (!reached)
    {
        if (ctx->speedProvider->GetSpeed() < 5.0f)
        {
            bool nearParam = (targetParam - 0.1f) <= ctx->currentParam;
            if (nearParam)
            {
                return nearParam;
            }
            ParamVec3 probe = *ctx->currentPos;
            ctx->evaluator->EvaluateAt(targetParam, &probe);
            float dx = probe.x - ctx->currentPos->x;
            float dy = probe.y - ctx->currentPos->y;
            return (dx * dx + dy * dy) < 1.0f;
        }
    }
    return reached;
}
