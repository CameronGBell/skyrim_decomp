// Source exposure: mixed (community and sibling-derived declarations and bodies through the included headers; names of merged units; the pinned image listing).
// Code origin: adapted (the point operators named below, through the included header); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiOBBNode, NiOBBox, NiAVObject, NiPoint3: declared and labelled in the included gamebryo/nimain/NiOBBNode_f3f2d0.h and the headers it includes
// NiCollisionData, NiOBBRoot, CollisionPair, CollideCallback, m_pfnCollideCallback, velocity, object0, object1, collider0, collider1, time, point, normal0, normal1, shape0, shape1: declared and labelled in the included gamebryo/nimain/NiCollisionData_f23b90.h
// Functionf40680, a_node, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_collision, a_pair: GUESS(low) STANDIN
// g_pointOrigin331c458: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// kNone, kContinue, kStop: GUESS(low); as in the merged unmapped/support/Ownerf40580_f40580.h, whose function has the body of CollisionCallback
// GetCollisionData, GetCollideCallback, CollisionCallback, Reset, a_data, callback, result0, result1, found: GUESS(low)
// Adapted bodies: the copy constructor, copy assignment, operator==, operator+ and operator* of NiPoint3, run through gamebryo/nimain/NiPoint3_f23b90.h (momusdigital/f4_decomp@ac7151ed, momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e, CC0-1.0; CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiCollisionData_f23b90.h"
#include "NiOBBNode_f3f2d0.h"

// What a callback answers: nothing, go on, or stop.
constexpr int kNone = 0;
constexpr int kContinue = 1;
constexpr int kStop = 2;

// Handles a contact of two boxes of the trees; the result of the callbacks tells how to go on.
int Functionf40680(NiOBBNode* a_node, NiOBBNode* a_other, NiAVObject* a_root, NiAVObject* a_otherRoot, NiAVObject* a_object,
    NiAVObject* a_otherObject, bool& a_collision);  // compared: 0xf40680
