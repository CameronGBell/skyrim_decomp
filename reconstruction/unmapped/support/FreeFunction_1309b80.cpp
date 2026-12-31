// Source exposure: mixed (this project's unit for 0x1309750; Language.h, Owner128c340.h, FreeFunction_128c1a0.h, FreeFunction_128c360.h, FreeFunction_128c380.h, Obj12d7c70.h and Obj12d7cb0.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_1309750.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: PlatformStringToEnum_1309b80, from AuthSchemeStringToEnum (reconstruction/unmapped/support/FreeFunction_1309750.cpp)
// 0x1309b80 PlatformStringToEnum_1309b80
// CI hash: 0x1309b80 ?PlatformStringToEnum_1309b80@@YA?AW4Platform_1309b80@@PEBD@Z
#include "FreeFunction_1309b80.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// The level of the warning. guess: that it is the level of warnings.
constexpr int kWarningLevel = 3;

// Tells which platform a name stands for, ignoring case. A name that is not known is logged.
Platform_1309b80 PlatformStringToEnum_1309b80(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kText_1a21a7c) == 0) {
        return Platform_1309b80::BattleNet;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae83f8) == 0) {
        return Platform_1309b80::Nintendo;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae8408) == 0) {
        return Platform_1309b80::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae5458) == 0) {
        return Platform_1309b80::Steam;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae8420) == 0) {
        return Platform_1309b80::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae5468) == 0) {
        return Platform_1309b80::MicrosoftStore;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae5460) == 0) {
        return Platform_1309b80::Epic;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae5444) == 0) {
        return Platform_1309b80::Gog;
    }
    if (CompareNoCase_128eb20(a_name, kText_17e1060) == 0) {
        return Platform_1309b80::Global;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae842c) == 0) {
        return Platform_1309b80::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae8430) == 0) {
        return Platform_1309b80::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, kText_1ae8434) == 0) {
        return Platform_1309b80::None;
    }
    if (CompareNoCase_128eb20(a_name, kText_18a7c40) == 0) {
        return Platform_1309b80::None;
    }

    // Log a warning with the unknown name, unless the channel filters it out.
    if (!Function128c360(gLogChannel_20d5040, kWarningLevel)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kWarningLevel) {
            Obj12d7c70::Function12d7c70(kWarningLevel, kText_1ae8440, a_name);
        }
        if (Function128c1a0(kWarningLevel, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(kWarningLevel, kText_1ae8440, a_name);
        }
    }
    return Platform_1309b80::None;
}
