// Source exposure: mixed (Fallout: New Vegas sibling source; the pinned image listing; community declarations; CrashLogger PDB names; sibling and community sources through the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:427 (CellMopp::PlaceGridObjects; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:17825 (bhkWorld::Add, with the test for an object; opened after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_5_f4_mnipoint3.cpp:125 (ToHavok; opened after drafting, for the name; CC0-1.0)
// Adapted bodies: CellMopp::PlaceGridObjects
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3faf70 CellMopp::PlaceGridObjects
#include "CellMopp_3faf70.h"

// Puts the four landscape bodies on a grid around a position, turned a quarter about the X axis, and adds them to the world when they are in none. The answer is always false.
bool CellMopp::PlaceGridObjects(bhkWorld* a_world, const NiPoint3& a_position, const NiQuaternion&, const NiPoint2& a_spacing)
{
    if (a_world && rigidBodies._size) {
        float         offsetY = 0.0f;
        std::uint32_t index = 0;
        for (std::uint32_t row = 0; row < 2; ++row) {
            float offsetX = -a_spacing.x;
            for (std::uint32_t column = 0; column < 2; ++column) {
                bhkRigidBody* const body = rigidBodies._data[index++].get();

                NiPoint3 place = a_position;
                place.x += offsetX;
                place.y += offsetY;
                body->SetPosition(ToHavok(place));
                body->SetRotation(GetQuarterTurnX());

                offsetX += a_spacing.x;
            }
            offsetY += a_spacing.y;
        }

        if (!IsInWorld()) {
            for (std::uint32_t i = 0; i < rigidBodies._size; ++i) {
                bhkRigidBody* const body = rigidBodies._data[i].get();
                a_world->Add(body);
                hkReferencedObject* const object = body->referencedObject;
                SetBodyColor(object, hkColor::RgbFromChars(0xDC, 0x96, 0x28, 0xFF));
            }
        }
    }
    return false;
}
