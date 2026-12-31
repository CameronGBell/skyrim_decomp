// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through BSMultiBound_fcdb70.h and NiNode_ee1330.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the class declaration follows the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSMultiBoundNode, multiBound, cullingMode, lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundNode::~BSMultiBoundNode, GetRTTI, AsMultiBoundNode, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, UpdateDownwardPass, UpdateWorldBound, OnVisible, UpdateUpwardPass, GetMultiBoundRoom, QPointWithin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::CheckBound1, BSMultiBoundNode::CheckBound2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetRow, MatrixFromColumns, Transposed, InvertTransform, UpdateAlwaysDraw, kKeepBoundBit, row0, row1, row2, matrix, rotated: GUESS(low)
// a_alphaGroupIndex, a_targetBound, a_matrix, a_row, a_column0, a_column1, a_column2, a_source, a_dest, a_on: GUESS(low); parameter names
// BSNiNode, BSMultiBound, BSMultiBoundShape, BSCPCullingType, MoveToWorld: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiNode, NiAVObject, NiTransform, NiMatrix3, NiPoint3, NiUpdateData, NiBound, TestBit, kAlwaysDraw: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// a_arg2, a_cloning, a_data, a_object, a_point, a_process, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBound_fcdb70.h"

// A node whose children are culled together by one bound of a chosen shape.
// RULE-EXCEPTION: R1, the other declarations of it either lack the transform and flag members of the base or lack the virtual functions.
class BSMultiBoundNode : public BSNiNode
{
public:
    ~BSMultiBoundNode() override;                                                           // 00
    const NiRTTI*             GetRTTI() const override;                                     // 02
    BSMultiBoundNode*         AsMultiBoundNode() override;                                  // 06
    NiObject*                 CreateClone(NiCloningProcess& a_cloning) override;            // 17
    void                      LoadBinary(NiStream& a_stream) override;                      // 18
    void                      LinkObject(NiStream& a_stream) override;                      // 19
    bool                      RegisterStreamables(NiStream& a_stream) override;             // 1A
    void                      SaveBinary(NiStream& a_stream) override;                      // 1B
    bool                      IsEqual(NiObject* a_object) override;                         // 1C
    void                      UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C, compared: 0xff3080
    void                      UpdateWorldBound() override;                                  // 2F
    void                      OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34
    void                      UpdateUpwardPass(NiUpdateData& a_data) override;              // 3D
    virtual BSMultiBoundRoom* GetMultiBoundRoom();                                          // 3E
    virtual bool              QPointWithin(const NiPoint3& a_point);                        // 3F
    virtual bool              CheckBound1(const BSMultiBound& a_targetBound);               // 40
    virtual bool              CheckBound2(const NiBound& a_targetBound);                    // 41

    NiPointer<BSMultiBound> multiBound;     // 128
    BSCPCullingType         cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound");
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "BSMultiBoundNode::cullingMode");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

// guess: the bit of NiUpdateData::flags that leaves the shape of the bound where it is.
constexpr std::uint32_t kKeepBoundBit = 3;

// Returns one row of a matrix.
inline NiPoint3 GetRow(const NiMatrix3& a_matrix, std::uint32_t a_row)
{
    return NiPoint3(a_matrix.entry[a_row][0], a_matrix.entry[a_row][1], a_matrix.entry[a_row][2]);
}

// Builds a matrix from its three columns.
inline NiMatrix3 MatrixFromColumns(const NiPoint3& a_column0, const NiPoint3& a_column1, const NiPoint3& a_column2)
{
    NiMatrix3 matrix;
    matrix.entry[0][0] = a_column0.x;
    matrix.entry[1][0] = a_column0.y;
    matrix.entry[2][0] = a_column0.z;
    matrix.entry[0][1] = a_column1.x;
    matrix.entry[1][1] = a_column1.y;
    matrix.entry[2][1] = a_column1.z;
    matrix.entry[0][2] = a_column2.x;
    matrix.entry[1][2] = a_column2.y;
    matrix.entry[2][2] = a_column2.z;
    return matrix;
}

// Returns the transpose, whose columns are the rows of a_matrix. For a rotation this is the inverse.
inline NiMatrix3 Transposed(const NiMatrix3& a_matrix)
{
    const NiPoint3 row0 = GetRow(a_matrix, 0);
    const NiPoint3 row1 = GetRow(a_matrix, 1);
    const NiPoint3 row2 = GetRow(a_matrix, 2);
    return MatrixFromColumns(row0, row1, row2);
}

// Writes the transform that undoes a_source to a_dest, which must be another object.
inline void InvertTransform(const NiTransform& a_source, NiTransform& a_dest)
{
    a_dest.rotate = Transposed(a_source.rotate);
    a_dest.scale = 1.0f / a_source.scale;

    const NiPoint3 rotated(
        GetRow(a_dest.rotate, 0).Dot(a_source.translate),
        GetRow(a_dest.rotate, 1).Dot(a_source.translate),
        GetRow(a_dest.rotate, 2).Dot(a_source.translate));
    a_dest.translate = -(rotated * a_dest.scale);
}

// Sets or clears the flag of an object that is always drawn; one that is gets a bound of radius 1.
inline void UpdateAlwaysDraw(NiAVObject* a_object, bool a_on)
{
    a_object->flags = a_on ? (a_object->flags | NiAVObject::kAlwaysDraw) : (a_object->flags & ~NiAVObject::kAlwaysDraw);
    if (a_on) {
        a_object->worldBound.radius = 1.0f;
    }
}
