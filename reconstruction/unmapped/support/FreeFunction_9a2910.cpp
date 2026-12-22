// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a2910 Function9a2910
// Adapted bodies: none
#include "FreeFunction_9a2910.h"

// Mirrors a_obj->sub28->flag10 to g_flag_9a2910 and forwards the matching global pointer to Notify_9a2910.
void Function9a2910(Obj_9a2910* a_obj)
{
    g_flag_9a2910 = a_obj->sub28->flag10;
    const char* const msg = (a_obj->sub28->flag10 != 0) ? g_trueVal_9a2910 : g_falseVal_9a2910;
    Notify_9a2910(msg);
}
