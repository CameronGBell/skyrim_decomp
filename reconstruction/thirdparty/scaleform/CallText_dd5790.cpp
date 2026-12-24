// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd5790 RunWithTextdd5790
// CI hash: 0xdd5790 ?RunWithTextdd5790@@YAXAEBUGASFnCall@@@Z
// 0xdd5810 RunWithTextdd5810
// CI hash: 0xdd5810 ?RunWithTextdd5810@@YAXAEBUGASFnCall@@@Z
// 0xdd5880 RunWithTextdd5880
// CI hash: 0xdd5880 ?RunWithTextdd5880@@YAXAEBUGASFnCall@@@Z
// 0xdd58f0 RunWithTextdd58f0
// CI hash: 0xdd58f0 ?RunWithTextdd58f0@@YAXAEBUGASFnCall@@@Z
// 0xdd5960 RunWithTextdd5960
// CI hash: 0xdd5960 ?RunWithTextdd5960@@YAXAEBUGASFnCall@@@Z
// 0xdd59d0 RunWithTextdd59d0
// CI hash: 0xdd59d0 ?RunWithTextdd59d0@@YAXAEBUGASFnCall@@@Z
// 0xdd5a40 RunWithTextdd5a40
// CI hash: 0xdd5a40 ?RunWithTextdd5a40@@YAXAEBUGASFnCall@@@Z
// Adapted bodies: none.
#include "CallText_dd5790.h"

// Each native function passes its first argument, as text, to the function that does the work.

// Hands the first argument to TextActiondd1d80.
void RunWithTextdd5790(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd1d80(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd2150.
void RunWithTextdd5810(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd2150(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd2390.
void RunWithTextdd5880(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd2390(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd25d0.
void RunWithTextdd58f0(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd25d0(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd2810.
void RunWithTextdd5960(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd2810(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd2a50.
void RunWithTextdd59d0(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd2a50(a_call.environment, text);
    }
}

// Hands the first argument to TextActiondd2c90.
void RunWithTextdd5a40(const GASFnCall& a_call)
{
    if (a_call.environment) {
        CallText text = a_call.Arg(0).ToString(a_call.environment);
        TextActiondd2c90(a_call.environment, text);
    }
}
