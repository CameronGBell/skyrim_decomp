// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6d6930 PlayerCharacter_6d6930::Function6d6930
// Adapted bodies: none
// CI hash: 0x6d6930 ?Function6d6930@PlayerCharacter_6d6930@@QEAA_NPEAX@Z
#include "PlayerCharacter_6d6930.h"

// Try a shared selection when the casters are idle, then report the outcome to the process.
bool PlayerCharacter_6d6930::Function6d6930(void* target)
{
    bool result = false;
    auto* spell = selected;
    if (spell && !ActiveSlots() && spell == secondary && spell->Kind() == 0) {
        bool allowed = true;
        if (this == g_player6d6930) {
            float value = 0;
            Query6d6930(0x4B, g_owner6d6930, spell, value);
            allowed = value != 0;
        }
        if (allowed) {
            if (process && selected && !selected->SkipProcess()) {
                process->SetCasting(true);
            }
            auto* current = selected;
            result = GetCaster(0)->Cast(current, target, false);
            if (process && selected && !selected->SkipProcess()) {
                process->SetCasting(result);
            }
        }
    }
    return result;
}
