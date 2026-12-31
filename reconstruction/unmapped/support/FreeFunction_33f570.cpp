// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f570 IsScenePackageRunning
// Adapted bodies: none
#include "FreeFunction_33f570.h"
#include "../../skyrim_shared/conditions/Script.h"

#include <cmath>

// Reports 1.0 when the actor's scene flag is set.
bool IsScenePackageRunning(TESObjectREFR* ref, void*, void*, double* result)
{
    Actor* actor = nullptr;
    *result = 0.0;
    if (ref) {
        actor = (ref->formType == FormType::ActorCharacter) ? static_cast<Actor*>(ref) : nullptr;
    }
    double value = (actor && (actor->boolFlags & 1)) ? g_doubleOne : 0.0;
    *result = value;
    if (Script_tls_0x600 && actor) {
        if (std::fabs(value) > g_epsilon) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18399e0, actor->GetReferenceName());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839a00, actor->GetReferenceName());
        }
    }
    return true;
}
