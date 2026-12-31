// Source exposure: mixed (the pinned image listing; the image's run-time type information and reflection data; CrashLogger PDB names and layouts; names from the 2013 linker map (tesv-2013-map); community declarations, partly through the included bshavok/hkpShapeCollection_b495b0.h, bshavok/hkpWorld_b5a190.h and unmapped/support/FreeFunction_b3b520.h, labelled there; locations in the FO3 and F4 siblings, named by the origin check and not opened).
// Code origin: written from the pinned image listing; writeTimerCommand follows the merged bshavok/hkpWorldCallbackUtil_b69d40.h, and hkVector4_c34100::operator= follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// hkVector4_c34100::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the body of hkVector4::operator=
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc34100 Functionc34100
// CI hash: 0xc34100 ?Functionc34100@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAX@Z
// 0xc34350 Functionc34350
// CI hash: 0xc34350 ?Functionc34350@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAXPEAUhkVector4@@@Z
// 0xc345b0 Functionc345b0
// CI hash: 0xc345b0 ?Functionc345b0@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAXPEAUhkVector4@@AEAUhkpProcessCollisionOutput@@@Z
// Adapted bodies: writeTimerCommand, from writeTimerCommand in the merged unit bshavok/hkpWorldCallbackUtil_b69d40.h:68 (commit 08d2f4c0cf, MIT; the body is original there); hkVector4_c34100::operator=, from hkVector4::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (similar body: hkVector4::operator=; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_3_f2.cpp:25 (similar body: writeTimerCommand, named for the same helper in bshavok/hkMonitorStream_bb3c80.h; not opened, nothing was adapted from it; CC0-1.0)
#include "FreeFunction_c34100.h"

// Wraps the shape of the first body in a list shape with one child, lets Functionc32bf0 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc34100(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc32bf0(input, a_entry, a_agentData);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}

// Wraps the shape of the first body in a list shape with one child, lets Functionc33050 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc34350(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc33050(input, a_entry, a_agentData, a_normal);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}

// Wraps the shape of the first body in a list shape with one child, lets Functionc33280 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc345b0(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal, hkpProcessCollisionOutput& a_output)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc33280(input, a_entry, a_agentData, a_normal, a_output);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}
