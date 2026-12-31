// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names, none of them used; the 2013 symbol map; merged units of this project).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x760b50 PlayerCharacter::UpdateActor3DPosition
// Adapted bodies: NiMatrix3::operator* in the header, from CommonLibSSE-NG (MIT)
#include "PlayerCharacter_760b50.h"

// Puts both sets of 3D where the player stands and turns the third-person one with the slope the body or its mount is on.
void PlayerCharacter::UpdateActor3DPosition()
{
    NiAVObject* node = Get3D1(true);
    NiMatrix3   rotation;
    SetZRotation(rotation, Function15a8050(_mm_set_ss(GetHeading(false))));  // the helper takes the angle in the first lane
    if (node) {
        node->local.translate = data.location;
        node->local.rotate = rotation;
    }

    node = Get3D1(false);
    if (node) {
        node->local.translate = data.location;
    }

    NiPointer<Actor>        mount;
    bhkCharacterController* controller = nullptr;
    if (IsOnMount()) {
        if (GetMount(mount)) {
            controller = mount->GetCharController();
        }
    } else {
        controller = GetCharController();
    }

    if (controller) {
        NiMatrix3 slope;
        if (controller->pitchAngle != 0.0f) {
            SetXRotation(slope, Function15a8050(_mm_set_ss(controller->pitchAngle)));  // the helper takes the angle in the first lane
            rotation = rotation * slope;
        }
        if (controller->rollAngle != 0.0f) {
            SetYRotation(slope, Function15a8050(_mm_set_ss(controller->rollAngle)));  // the helper takes the angle in the first lane
            rotation = rotation * slope;
        }
    }

    if (node) {
        node->local.rotate = rotation;
    }
}
