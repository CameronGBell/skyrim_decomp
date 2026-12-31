// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd529f0 GFxMovieRoot_d529f0::SetVariable
// CI hash: 0xd529f0 ?SetVariable@GFxMovieRoot_d529f0@@QEAA_NPEBDPEBUGFxValue_d529f0@@I@Z
#include "GFxMovieRoot_d529f0.h"

// Sets an ActionScript variable at a_path, queueing deferred updates or logging on null path.
bool GFxMovieRoot_d529f0::SetVariable(const char* a_path, const GFxValue_d529f0* a_value, std::uint32_t a_setType)
{
    if (movie58 == nullptr) {
        return false;
    }
    if (a_path == nullptr) {
        LogObj_d529f0* const logCheck = GetStateAddRef(4);
        if (logCheck != nullptr) {
            logCheck->Release();
            LogPtr_d529f0 log(GetStateAddRef(4));
            log.ptr->logger.LogError(g_nullPathMsg_d529f0);
        }
        return false;
    }

    StringHandle_d529f0 pathStr(movie58->GetEnv()->strCtxF0->strMgr4F8, a_path);
    ScriptValue_d529f0  asVal;
    GFxValueToASValue(a_value, &asVal);
    const bool ok = movie58->GetEnv()->SetVariable(&pathStr, &asVal, nullptr, a_setType == 0);
    if ((!ok && a_setType != 0) || a_setType == 2) {
        QueueSetVariable(&pathStr, &asVal, a_setType);
    }
    return ok;
}
