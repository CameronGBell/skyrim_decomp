// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43d490 Character::HandleCharacterFaceMeshUpdate
// Adapted bodies: none.
#include "Character_43d490.h"

// Refresh the named face mesh and register the part if the active list lacks it.
void Character::HandleCharacterFaceMeshUpdate(Character* actor, CharacterFacePart* part)
{
    if (!actor) {
        return;
    }

    auto* root = actor->ops->getRoot(actor, false);
    auto* face = actor->ops->getFace(actor);
    auto* base = CharacterFaceGetBase(actor);
    if (!base) {
        return;
    }

    CharacterFacePrepare(g_CharacterFaceManager, face, part, base, false);
    CharacterFaceApply(base, part, face);
    if (auto* mesh = face->ops->find(face, &part->name)) {
        if (auto* geometry = mesh->ops->geometry(mesh)) {
            CharacterFaceConfigure(base, geometry);
            if (g_CharacterFaceRefresh || g_CharacterFaceRebuild) {
                CharacterFaceOptions options{true};
                CharacterFaceRefresh(face, &options);
            }
            CharacterFaceFinish(g_CharacterFaceManager, face, part, base);
            CharacterFaceAttach(face, root, geometry, true);
            CharacterFaceLink(mesh, root);
            CharacterFaceUpdate update{0.0f, 0};
            CharacterFaceUpdateNode(face, &update);
            CharacterFaceNotify(g_CharacterFaceScene, mesh);
        }
    }

    auto** parts = base->parts;
    unsigned count = base->count;
    if (CharacterFaceUsesOverlays(base)) {
        parts = CharacterFaceOverlays(base);
        count = CharacterFaceOverlayCount(base);
    }

    bool found = false;
    for (unsigned i = 0; i < count && !found; ++i) {
        found = parts[i] == part;
    }
    if (!found) {
        CharacterFaceAddPart(base, part, true, false);
    }
}
