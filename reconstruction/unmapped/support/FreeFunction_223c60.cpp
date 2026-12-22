// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x223c60 Function223c60
// Adapted bodies: none
#include "FreeFunction_223c60.h"

void Function223c60(Obj223c60* a_obj)
{
    Pair223c60 pair;
    pair.tag04 = g_tag20cee50;
    pair.hash00 = Hash151c2c0(&g_tag20cee50);
    a_obj->Call226630(&pair);
}
