// Source exposure: mixed (this project's unit for 0x1309750; JsonFieldExtractors1.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_1309750.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AuthSchemeStringToEnum_13095b0, from AuthSchemeStringToEnum (reconstruction/unmapped/support/FreeFunction_1309750.cpp)
// 0x13095b0 AuthSchemeStringToEnum_13095b0
// CI hash: 0x13095b0 ?AuthSchemeStringToEnum_13095b0@@YA?AW4AuthScheme_1309750@@PEBD@Z
#include "FreeFunction_13095b0.h"

#include "../wrappers/JsonFieldExtractors1.h"

// The level of the warning. guess: that it is the level of warnings.
constexpr int kWarningLevel = 3;

// Tells which service a name stands for, ignoring case. A name that is not known is logged and gives Bethesda.
AuthScheme_1309750 AuthSchemeStringToEnum_13095b0(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_1ae846c) == 0) {
        return AuthScheme_1309750::Steam;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8478) == 0) {
        return AuthScheme_1309750::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8488) == 0) {
        return AuthScheme_1309750::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84a0) == 0) {
        return AuthScheme_1309750::NintendoSwitch;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84b0) == 0) {
        return AuthScheme_1309750::MicrosoftStore;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84c0) == 0) {
        return AuthScheme_1309750::Epic;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84c8) == 0) {
        return AuthScheme_1309750::Gog;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84cc) == 0) {
        return AuthScheme_1309750::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84d0) == 0) {
        return AuthScheme_1309750::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84d8) == 0) {
        return AuthScheme_1309750::Bethesda;
    }
    if (!LogFilter_128c360(gLogChannel_20d5040, kWarningLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kWarningLevel) {
            LogConsole_12d7c70(kWarningLevel, Text_1ae84e8, a_name);
        }
        if (LogSinkEn_128c1a0(kWarningLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kWarningLevel, Text_1ae84e8, a_name);
        }
    }
    return AuthScheme_1309750::Bethesda;
}
