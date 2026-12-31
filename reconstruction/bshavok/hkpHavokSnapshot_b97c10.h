// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names, run-time type information and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpHavokSnapshot: CRASHLOGGER_PDB(59818@2026.10.24)
// ConvertListener: EXE_RTTI STANDIN; declared again because the merged hkpHavokSnapshot_b97b50.h builds on another view of hkReferencedObject than the mesh shapes that this function makes
// StorageHeightField_b97c10, SourceHeightField_b97c10, OwnerLink_b97c10: GUESS(low) STANDIN
// Convert, Unk_01, Unk_02, unk10, userData, shapeType, unk1C, xRes, zRes, unk28, unk2C, useProjectionBasedHeight, unk2E, transform30, storage, heightFieldType, child, back, unk00, unk10, unk18, g_class_3271520, g_class_3271620, g_class_3271790, g_class_3271960, g_class_3262830, g_class_3262880, g_class_3264830, a_object, a_class, a_other: GUESS(low)
// hkpStorageMeshShape, hkpStorageExtendedMeshShape: from the headers of that name in bshavok, labelled there
// hkReferencedObject, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there; hkClass: from bshavok/hkClass_ab1720.h, labelled there
// Transform_b48b90: from bshavok/SampledHeightField_b48b90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkClass_ab1720.h"
#include "bshavok/hkpStorageExtendedMeshShape_c291e0.h"
#include "bshavok/hkpStorageMeshShape_c28510.h"
#include "bshavok/SampledHeightField_b48b90.h"

// A height field, with the members of SourceHeightField_b48b90; the merged class has a base of its own that does not fit the array here.
struct SourceHeightField_b97c10 : public hkReferencedObject
{
    std::uint64_t    userData;                  // 10
    std::uint32_t    shapeType;                 // 18
    std::uint32_t    unk1C;                     // 1C
    std::int32_t     xRes;                      // 20
    std::int32_t     zRes;                      // 24
    float            unk28;                     // 28
    std::uint8_t     unk2C;                     // 2C
    std::uint8_t     useProjectionBasedHeight;  // 2D, the merged name; here the value 2 asks for a copy, so it is rather a kind
    std::uint8_t     unk2E[0x02];               // 2E
    Transform_b48b90 transform30;               // 30
};
static_assert(offsetof(SourceHeightField_b97c10, useProjectionBasedHeight) == 0x2D, "useProjectionBasedHeight offset");
static_assert(offsetof(SourceHeightField_b97c10, transform30) == 0x30, "transform30 offset");

// A copy of a height field that keeps its samples, with the members of SampledHeightField_b48b90.
struct StorageHeightField_b97c10 : public SourceHeightField_b97c10
{
    StorageHeightField_b97c10(const SourceHeightField_b97c10* a_other);  // callee at 0xb48b90

    hkArray<float> storage;          // 70
    std::uint8_t   heightFieldType;  // 80
};
static_assert(offsetof(StorageHeightField_b97c10, storage) == 0x70, "storage offset");
static_assert(sizeof(StorageHeightField_b97c10) == 0x90, "StorageHeightField_b97c10 size");

// An object with a link to a child that may link back.
struct OwnerLink_b97c10
{
    std::uint8_t      unk00[0x10];  // 00
    OwnerLink_b97c10* child;        // 10
    std::uint8_t      unk18[0x20];  // 18
    OwnerLink_b97c10* back;         // 38
};
static_assert(offsetof(OwnerLink_b97c10, back) == 0x38, "back offset");

extern const hkClass g_class_3271520;  // data at 0x3271520, guess: hkpMeshShape
extern const hkClass g_class_3271620;  // data at 0x3271620, guess: hkpStorageMeshShape
extern const hkClass g_class_3271790;  // data at 0x3271790, guess: hkpExtendedMeshShape
extern const hkClass g_class_3271960;  // data at 0x3271960, guess: hkpStorageExtendedMeshShape
extern const hkClass g_class_3262830;  // data at 0x3262830, guess: the height field with samples
extern const hkClass g_class_3262880;  // data at 0x3262880, guess: the one that keeps its samples
extern const hkClass g_class_3264830;  // data at 0x3264830

// Only the listener inside it is declared.
class hkpHavokSnapshot
{
public:
    // Replaces objects that are about to be saved with copies that carry their own data.
    class ConvertListener : public hkReferencedObject
    {
    public:
        // The two slots of hkReferencedObject that the included view of that class leaves out.
        virtual void Unk_01();  // 01
        virtual void Unk_02();  // 02
        // Swaps in a copy for meshes and height fields, and forgets an object that its child links back to.
        virtual void Convert(void*& a_object, const hkClass*& a_class);  // 03, compared: 0xb97c10

        hkArray<hkReferencedObject*> unk10;  // 10, what the listener made; its destructor at 0xb97b50 deletes them
    };
};
static_assert(offsetof(hkpHavokSnapshot::ConvertListener, unk10) == 0x10, "ConvertListener::unk10 offset");
static_assert(sizeof(hkpHavokSnapshot::ConvertListener) == 0x20, "ConvertListener size");
