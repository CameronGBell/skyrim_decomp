// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names and bodies through the included merged headers).
// Code origin: original declarations; the constructor body of Decals_1001390 is that of a merged unit of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParseDecalPlacementVectorGroupEntry: CRASHLOGGER_PDB(59818@2026.10.24); a member of NiAVObject there; it takes no object, so it is a free function as merged unmapped/support/FreeFunction_10012c0.h declares it
// NiAVObject, NiNode, NiMatrix3, NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the merged NiAVObject headers declare another NiObject than the extra data header
// NiAVObject::AddExtraData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiAVObject_eeac90.h
// Decals_1001390, Decals_1001390::Decals_1001390, count, positions, directions, kCount, g_zeroPoint331c458: GUESS(low) STANDIN; as in the merged unmapped/support/Decals_1001390.h, whose own NiPoint3 cannot stand beside the one used here
// DecalGroupArgs1001190, owner, extra: GUESS(low); as in the merged gamebryo/nimain/NiAVObject_1001190.h
// name, rotate, translate, scale, local, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// freeIdx, maxSize, unk00, unk18, unk7C, unk110, GetColumn, g_decalGroupName20cfbd0, a_args, a_node, a_column, a_out, a_name, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "unmapped/support/BSDecalPlacementVectorExtraData_1001070.h"

// A rotation matrix, as far as one column of it is read.
struct NiMatrix3
{
    // Writes one column of the matrix.
    void GetColumn(std::uint32_t a_column, NiPoint3& a_out) const
    {
        a_out.x = entry[0][a_column];
        a_out.y = entry[1][a_column];
        a_out.z = entry[2][a_column];
    }

    float entry[3][3];  // 00
};

// A rotation, a place and a size.
struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

// A scene object: its name and its transform below the parent.
class NiAVObject
{
public:
    bool AddExtraData(const BSFixedString& a_name, NiExtraData* a_data);  // callee at 0xeeac90

    std::uint8_t unk00[0x10];  // 00
    const char*  name;         // 10
    std::uint8_t unk18[0x30];  // 18
    NiTransform  local;        // 48
    std::uint8_t unk7C[0x94];  // 7C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// A scene object with children.
class NiNode : public NiAVObject
{
public:
    std::uint8_t   unk110[8];      // 110
    NiAVObject**   children;       // 118
    std::uint16_t  maxSize;        // 120
    std::uint16_t  freeIdx;        // 122, one past the last place in use
};

// Up to eight places with a direction each.
struct Decals_1001390
{
    static constexpr std::size_t kCount = 8;

    Decals_1001390();  // body at 0x1001390

    std::uint16_t count;               // 00
    NiPoint3      positions[kCount];   // 04
    NiPoint3      directions[kCount];  // 64
};
static_assert(sizeof(Decals_1001390) == 0xC4, "Decals_1001390 size");

extern NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// noinline: own body at 0x1001390; the image calls it here out of line. It is visible so that the compiler sees it cannot fail.
__declspec(noinline) inline Decals_1001390::Decals_1001390() :
    count(0)
{
    for (std::uint16_t i = 0; i < kCount; ++i) {
        positions[i] = g_zeroPoint331c458;
        directions[i] = g_zeroPoint331c458;
    }
}

// The object the walk started from, its decal placement extra data and the name of that data.
struct DecalGroupArgs1001190
{
    NiAVObject*                      owner;  // 00
    BSDecalPlacementVectorExtraData* extra;  // 08
    BSFixedString                    name;   // 10
};

extern const char* g_decalGroupName20cfbd0;  // data at 0x20cfbd0

unsigned int ParseDecalPlacementVectorGroupEntry(DecalGroupArgs1001190* a_args, NiNode* a_node);
