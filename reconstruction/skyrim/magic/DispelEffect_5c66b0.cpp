// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI type names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// 0x5c66b0 DispelEffect::ShouldApply
// CI hash: 0x5c66b0 ?ShouldApply@DispelEffect@@SA_NPEBUApplyData5c66b0@@@Z
// Adapted bodies: none
#include "DispelEffect_5c66b0.h"

// Applies only when the magic target is a character.
bool DispelEffect::ShouldApply(const ApplyData5c66b0* a_data)
{
    return dynamic_cast<Character*>(a_data->target) != nullptr;
}
