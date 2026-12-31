// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling source; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h and BSTArray_3c39c0.h name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15359a0 BSParticleShaderGeometryEmitter::GeneratePositionAndDirection
// CI hash: 0x15359a0 ?GeneratePositionAndDirection@BSParticleShaderGeometryEmitter@@UEAA_N_NAEAUNiPoint3@@1@Z
// Adapted bodies: none written here; the included headers name what they adapt.
#include "BSParticleShaderGeometryEmitter_15359a0.h"

// Picks a random geometry that is attached and shown. A skinned one emits from a random point between two of its bones,
// in a random direction square to the bone; any other emits from a random vertex along its normal.
// Fails when there is no such geometry or its vertices are not in main memory.
bool BSParticleShaderGeometryEmitter::GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction)
{
    bool generated = false;
    if (objects._size > 0) {
        const EmitterObject& object = objects[rand() % objects._size];
        BSGeometry* const geometry = object.geometry;
        if (geometry->parent && !geometry->GetFlagBit(BSGeometry::kNotVisibleBit) && !geometry->GetFlagBit(BSGeometry::kHiddenBit)) {
            if (object.bones._size > 0) {
                const BoneSegment& segment = object.bones[rand() % object.bones._size];
                const float ratio = RandomUnit();
                a_position = BlendPoints(ratio, segment.start.GetWorldTranslate(), 1.0f - ratio, segment.end.GetWorldTranslate());

                NiPoint3 direction(RandomSymmetric(), 0.0f, RandomSymmetric());
                UnitizeVector2b6540(direction);
                a_direction = segment.start.GetWorldRotate() * direction;
                generated = true;
            } else if (const BSTriShape* const shape = geometry->AsTriShape()) {
                const std::uint32_t vertexCount = shape->vertexCount;
                if (vertexCount > 0) {
                    const std::uint32_t vertex = rand() % vertexCount;
                    const BSGraphics::TriShape* const mesh = shape->rendererData;
                    const std::uint8_t* data = mesh ? mesh->rawVertexData : nullptr;
                    if (data) {
                        const std::uint64_t desc = mesh->vertexDesc;
                        data += BSGraphics::GetVertexSize(desc) * vertex;
                        a_position = *reinterpret_cast<const NiPoint3*>(data);
                        if (BSGraphics::HasAttribute(desc, BSGraphics::Normal)) {
                            data += BSGraphics::GetAttributeOffset(desc, BSGraphics::Normal);
                            a_direction.x = UnpackUnit(data[0]);
                            a_direction.y = UnpackUnit(data[1]);
                            a_direction.z = UnpackUnit(data[2]);
                        } else {
                            a_direction = a_position;
                            UnitizeVector2b6540(a_direction);
                        }

                        if (a_worldSpace) {
                            a_position = geometry->world * a_position;
                            a_direction = geometry->world.rotate * a_direction;
                        }
                        generated = true;
                    }
                }
            }
        }
    }
    return generated;
}
