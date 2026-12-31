// Source exposure: mixed (community headers; CrashLogger PDB names; existing reconstructed declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor_671fe0::AttachCape671fe0: GUESS(low); registers the actor's cape mesh and its collision capsules
// 0x671fe0 Actor_671fe0::AttachCape671fe0
// CI hash: 0x671fe0 ?AttachCape671fe0@Actor_671fe0@@QEAAXXZ
// Target: sse-steam-1-7-104, 705 bytes
// Adapted bodies: none
#include "Actor_671fe0.h"

// Registers the actor's cape mesh for simulation, with a body capsule and two calf capsules it collides with.
void Actor_671fe0::AttachCape671fe0()
{
    if (Get3D1(false) && currentProcess) {
        Node_671fe0* mesh = FindBone(FixedString_671fe0(g_capeMeshName2079d98));
        if (mesh) {
            currentProcess->SetCapeMesh728e50(mesh);
            g_capeSystem3211b68->AddMesh601320(mesh, g_capeSetting20b6e00.GetInteger());

            Point_671fe0 first = location;
            Point_671fe0 second = location;
            first.z += GetRadius();
            second.z += GetHeight685a30() - GetRadius();
            const std::uint16_t body = static_cast<std::uint16_t>(g_capeSystem3211b68->AddCapsule602010(mesh, GetRadius(), first, second));
            currentProcess->SetCapsule728ea0(kBody671fe0, body);

            float radius;
            if (Get3D1(false)->GetBoneCapsule6bd990(FixedStrings_671fe0::GetLCalf(), first, second, radius)) {
                const std::uint16_t leftCalf = static_cast<std::uint16_t>(g_capeSystem3211b68->AddCapsule602010(mesh, radius * 2.0f, first, second));
                currentProcess->SetCapsule728ea0(kLeftCalf671fe0, leftCalf);
            }
            if (Get3D1(false)->GetBoneCapsule6bd990(FixedStrings_671fe0::GetRCalf(), first, second, radius)) {
                const std::uint16_t rightCalf = static_cast<std::uint16_t>(g_capeSystem3211b68->AddCapsule602010(mesh, radius * 2.0f, first, second));
                currentProcess->SetCapsule728ea0(kRightCalf671fe0, rightCalf);
            }
        }
    }
}
