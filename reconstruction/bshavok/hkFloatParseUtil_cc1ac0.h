// Source exposure: mixed (binary-analysis; a CrashLogger PDB name; a sibling-derived type through the included header)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// hkFloatParseUtil: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functioncc1ac0: GUESS(low); provisional member name
// getFloatType: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, a_first, a_second: GUESS(low); parameters
// kFinite: GUESS(low); the only kind whose values are compared
// hkBool: from the included header, labelled there
#pragma once

#include "hkBool.h"

class hkFloatParseUtil
{
public:
    static int getFloatType(float a_value);                         // callee at 0xcc1a60
    static hkBool Functioncc1ac0(float a_first, float a_second);  // compared: 0xcc1ac0

private:
    enum
    {
        kFinite = 5
    };
};
