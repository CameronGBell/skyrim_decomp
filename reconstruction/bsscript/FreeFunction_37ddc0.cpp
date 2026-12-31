// Source exposure: mixed (pinned image listing, community declarations, CrashLogger names and the merged unit unmapped/support/FreeFunction_37efd0.cpp).
// Code origin: original reconstruction from the pinned image listing using the merged console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37ddc0 ConfigureIBLF
// CI hash: 0x37ddc0 ?ConfigureIBLF@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "FreeFunction_37ddc0.h"

// Change one of the settings of the image based lens flares by name, or print the names when none is given.
bool ConfigureIBLF(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                   Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    bool result = true;
    char option[512];
    char value[512] = {};
    if (params && Script::ParseParameters(params, data, offset, subject, container, script, locals, option, value)) {
        if (_stricmp(option, g_emptyText1b58020) == 0) {
            g_31dfb70->Function90f1b0(g_text1843b50);
        } else if (CompareOptions15a990c(option, g_text1843c20) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e10 = std::atoi(value);
            }
        } else if (CompareOptions15a990c(option, g_text1843c30) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e14 = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (CompareOptions15a990c(option, g_text1843c40) == 0 || std::strcmp(option, "lrange") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfLightsRangeDownshift = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843c60) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e1c = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843c70) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e20 = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843c88) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value3436364 = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843ca0) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e24 = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843cb8) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e28 = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843cc8) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_value20d7e2c = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843cd8) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfBlurRadiusX = std::atoi(value);
            }
        } else if (CompareOptions15a990c(option, g_text1843ce8) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfBlurRadiusY = std::atoi(value);
            }
        } else if (CompareOptions15a990c(option, g_text1843cf8) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfBloomRadius = std::atoi(value);
            }
        } else if (CompareOptions15a990c(option, g_text1842900) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfIntensity = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843d08) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfBloomIntensity = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "anaint") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfAnamorphicIntensity = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843d20) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfAnamorphicIntensityFar = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "latr") == 0 || CompareOptions15a990c(option, g_text1843d38) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_iblfLateralRepeat = std::atoi(value);
            }
        }
    } else {
        result = false;
    }
    return result;
}
