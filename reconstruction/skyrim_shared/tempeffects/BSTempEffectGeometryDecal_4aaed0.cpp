// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; merged headers, labelled there; the DirectXMath header of the Windows SDK; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4aaed0 BSTempEffectGeometryDecal::BSTempEffectGeometryDecal
// Adapted bodies: BSTempEffectGeometryDecal::BSTempEffectGeometryDecal, LoadRotation4aaed0 and StoreRotation4aaed0 from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140730720.cpp:312 (CC0-1.0).
#include "BSTempEffectGeometryDecal_4aaed0.h"

using namespace DirectX;

// Reads a point.
static inline XMVECTOR LoadPoint4aaed0(const NiPoint3& a_point)
{
    return XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(&a_point));
}

// Writes a point.
static inline void StorePoint4aaed0(NiPoint3& a_out, FXMVECTOR a_point)
{
    XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(&a_out), a_point);
}

// Reads a rotation as a matrix that does not move anything.
static inline XMMATRIX LoadRotation4aaed0(const NiMatrix3& a_rotation)
{
    XMMATRIX matrix = XMMatrixIdentity();
    matrix.r[0] = XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(a_rotation.entry[0]));
    matrix.r[1] = XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(a_rotation.entry[1]));
    matrix.r[2] = XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(a_rotation.entry[2]));
    return matrix;
}

// Writes the rotation part of a matrix.
static inline void StoreRotation4aaed0(NiMatrix3& a_out, const XMMATRIX& a_matrix)
{
    XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(a_out.entry[0]), a_matrix.r[0]);
    XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(a_out.entry[1]), a_matrix.r[1]);
    XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(a_out.entry[2]), a_matrix.r[2]);
}

// Notes the shape a decal is drawn on and turns the decal's place into the space of that shape.
BSTempEffectGeometryDecal::BSTempEffectGeometryDecal(TESObjectCELL* a_cell, float a_lifetime, const DECAL_CREATION_DATA& a_data, BSGeometry* a_geometry,
    const NiPoint3& a_origin, const NiPoint3& a_vector, float a_scale, float a_rotation, std::uint32_t a_bodyParts) :
    BSTempEffect(a_cell, a_lifetime),
    texSet(a_data.texSet), texSet2(a_data.texSet2), unkA8(0), flags(a_bodyParts), unkB0(false)
{
    attachedGeometry = a_geometry;
    attachedGeometryParent = a_geometry->parent;
    width = a_scale;

    const XMVECTOR objectPosition = LoadPoint4aaed0(attachedGeometry->worldTranslate);
    XMVECTOR       determinant;

    // The rotation of the shape, then its inverse.
    XMMATRIX toObject = LoadRotation4aaed0(attachedGeometry->worldRotate);
    toObject = XMMatrixInverse(&determinant, toObject);

    StorePoint4aaed0(direction, XMVector3Transform(LoadPoint4aaed0(a_data.direction), toObject));
    XMMATRIX projection = LoadRotation4aaed0(a_data.projection);
    projection = XMMatrixMultiply(toObject, projection);
    StoreRotation4aaed0(rotation, projection);

    const XMVECTOR difference = XMVectorNegate(XMVectorSubtract(LoadPoint4aaed0(a_data.origin), objectPosition));
    StorePoint4aaed0(origin, XMVector3Transform(difference, toObject));
}
