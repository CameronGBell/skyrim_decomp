// Source exposure: mixed (the pinned image listing and its run-time type information; through ScatterTable_383a40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2ef5f0 RefHolder2ef5f0::GetSingleton
// CI hash: 0x2ef5f0 ?GetSingleton@RefHolder2ef5f0@@SAPEAV1@XZ
// 0x386ea0 Owner386ea0::GetSingleton
// CI hash: 0x386ea0 ?GetSingleton@Owner386ea0@@SAPEAV1@XZ
// 0x992740 EventSource992740::GetSingleton
// CI hash: 0x992740 ?GetSingleton@EventSource992740@@SAPEAV1@XZ
// 0x9f1dc0 ScriptFoundCallback::GetSingleton
// CI hash: 0x9f1dc0 ?GetSingleton@ScriptFoundCallback@@SAPEAV1@XZ
// 0x17aded0 instance
// CI hash: 0x17aded0 ??__Finstance@?1??GetSingleton@ScriptFoundCallback@@SAPEAV1@XZ@YAXXZ
// 0xd76010 Object0xd76010::GetSingleton
// CI hash: 0xd76010 ?GetSingleton@Object0xd76010@@SAPEAV1@XZ
// 0x11d6fd0 MovementParameters::GetSingleton
// CI hash: 0x11d6fd0 ?GetSingleton@MovementParameters@@SAPEAV1@XZ
// 0x159db80 BSSystemUtilitiesStrings::GetSingleton
// CI hash: 0x159db80 ?GetSingleton@BSSystemUtilitiesStrings@@SAPEAV1@XZ
// 0x159de50 StreamUtility159de50::GetSingleton
// CI hash: 0x159de50 ?GetSingleton@StreamUtility159de50@@SAPEAV1@XZ
// Adapted bodies: none.
#include "RefHolder2ef5f0.h"

// Returns the one RefHolder2ef5f0 of the program.
RefHolder2ef5f0* RefHolder2ef5f0::GetSingleton()
{
    static RefHolder2ef5f0 instance;
    return &instance;
}

// Returns the one Owner386ea0 of the program.
Owner386ea0* Owner386ea0::GetSingleton()
{
    static Owner386ea0 instance;
    return &instance;
}

// Returns the one EventSource992740 of the program.
EventSource992740* EventSource992740::GetSingleton()
{
    static EventSource992740 instance;
    return &instance;
}

// Returns the one ScriptFoundCallback of the program, which ends when the program does.
ScriptFoundCallback* ScriptFoundCallback::GetSingleton()
{
    static ScriptFoundCallback instance;
    return &instance;
}

// Returns the one Object0xd76010 of the program.
Object0xd76010* Object0xd76010::GetSingleton()
{
    static Object0xd76010 instance;
    return &instance;
}

// Returns the one MovementParameters of the program.
MovementParameters* MovementParameters::GetSingleton()
{
    static MovementParameters instance;
    return &instance;
}

// Returns the one BSSystemUtilitiesStrings of the program.
BSSystemUtilitiesStrings* BSSystemUtilitiesStrings::GetSingleton()
{
    static BSSystemUtilitiesStrings instance;
    return &instance;
}

// Returns the one StreamUtility159de50 of the program.
StreamUtility159de50* StreamUtility159de50::GetSingleton()
{
    static StreamUtility159de50 instance;
    return &instance;
}
