// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units; sibling bodies through the included headers).
// Code origin: adapted; the function is written from the pinned image listing and the adapted bodies of the included headers are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x372ec0 ConsoleFunc::handler::AddOcclusionPlane
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// CI hash: 0x372ec0 ?AddOcclusionPlane@handler@ConsoleFunc@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the NiPoint3 copy constructor (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT) and NiRefObject::DecRefCount (the same, src/RE/N/NiRefObject.cpp); NiRefObject::IncRefCount and NiPointer::~NiPointer (the Sibling source lines above, CC0-1.0); all through the included headers
#include "FreeFunction_372ec0.h"

// Removes every shape from the list.
static inline void ClearShapes(OcclusionShapeList& a_list)
{
    ShapeItem* position = a_list.head;
    while (position) {
        ShapeItem* item = position;
        position = position->next;
        item->element = nullptr;
        delete item;
    }
    a_list.size = 0;
    a_list.head = nullptr;
    a_list.tail = nullptr;
}

// Puts an occlusion plane of the given size at the camera; a size of zero removes all occlusion shapes.
bool ConsoleFunc::handler::AddOcclusionPlane(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                             std::uint32_t& a_opcodeOffsetPtr)
{
    NiPoint2 size = { -1.0f, -1.0f };
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &size.y, &size.x)) {
        return false;
    }
    if (size.x != 0.0f && size.y != 0.0f) {
        if (size.x <= 0.0f) {
            size.x = 50.0f;
        }
        if (size.y <= 0.0f) {
            size.y = 50.0f;
        }
        const NiPoint3  position = g_shadowSceneNode20d68b0->cameraPos;
        NiMatrix3       rotation = g_worldSceneGraph3230740->camera->m_kWorld.m_Rotate;
        const NiMatrix3 quarterTurn = { { { 7.5497901e-8f, 1.0f, 0.0f }, { -1.0f, 7.5497901e-8f, 0.0f }, { 0.0f, 0.0f, 1.0f } } };
        rotation = rotation * quarterTurn;
        const NiPointer<BSOcclusionPlane> plane(new BSOcclusionPlane(position, size, rotation));
        // BUG: original: the list takes no reference, so the plane is deleted at the end of this block while the list still points at it.
        g_shadowSceneNode20d68b0->GetPortalGraph()->AddOcclusionShape(plane);
    } else {
        ClearShapes(g_shadowSceneNode20d68b0->GetPortalGraph()->occlusionShapes);
    }
    return true;
}
