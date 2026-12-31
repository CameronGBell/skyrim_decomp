// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling source comparisons).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpExtendedMeshShape: EXE_RTTI
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// type, materialIndexStridingType, materialStriding, materialIndexBase, materialIndexStriding, numMaterials, materialBase, userData, numTriangleShapes, vertexBase, numVertices, indexBase, vertexStriding, triangleOffset, indexStriding, stridingType, flipAlternateTriangles, extrusion, transform, childShapes, rotation, translation, embeddedTrianglesSubpart, padding: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// aabbHalfExtents, aabbCenter, materialClass, numBitsForSubpartIndex, trianglesSubparts, shapesSubparts, weldingInfo, weldingType, defaultCollisionFilterInfo, cachedNumChildShapes, triangleRadius: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// recalculateAabbExtents, SetWeldingType, Subpart, TrianglesSubpart, ShapesSubpart, a_radius, a_numBitsForSubpartIndex, a_flag, a_rhs: GUESS(low)
// hkTransform: declared and labelled in hkTransform_aa42b0.h
// a_shapes, a_count, a_type, a_transform: GUESS(low)
// addTrianglesSubpart, AddEmptyTrianglesSubpart, a_part, a_index: GUESS(low); CrashLogger names 0xc573e0 hkpExtendedMeshShape::Func13
// CountDegenerate: GUESS(low); the name that the merged MeshShapeC589b0_c589b0.h gives the function
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

class hkClass;
struct hkTransform;

// Triangles and shapes that keep their data elsewhere.
class hkpExtendedMeshShape : public hkpShapeCollection
{
public:
    struct Subpart
    {
        // Set the subpart type and start with one material and no material arrays.
        explicit Subpart(std::int8_t a_type = 0) :
            type(a_type),
            materialIndexStridingType(1),
            materialStriding(0),
            materialIndexStriding(0),
            numMaterials(1),
            materialBase(nullptr)
        {
            materialIndexBase = nullptr;
        }
        // A loaded subpart already has its members.
        explicit Subpart(hkFinishLoadedObjectFlag) {}

        std::int8_t   type;                       // 00
        std::int8_t   materialIndexStridingType;  // 01
        std::uint16_t materialStriding;           // 02
        void*         materialIndexBase;          // 08
        std::uint16_t materialIndexStriding;      // 10
        std::uint16_t numMaterials;               // 12
        void*         materialBase;               // 18
        std::uint64_t userData;                   // 20
    };

    struct TrianglesSubpart : Subpart
    {
        TrianglesSubpart() :
            flipAlternateTriangles(0)
        {
            userData = 0;
            extrusion.setZero();
            transform.translation.setZero();
            transform.rotation = g_vector19ba510;
            transform.scale = hkVector4(1.0f, 1.0f, 1.0f, 1.0f);
        }

        // A loaded subpart already has its members.
        TrianglesSubpart(hkFinishLoadedObjectFlag a_flag) : Subpart(a_flag) {}

        std::int32_t  numTriangleShapes;       // 28
        const void*   vertexBase;              // 30
        std::int32_t  numVertices;             // 38
        const void*   indexBase;               // 40
        std::uint16_t vertexStriding;          // 48
        std::int32_t  triangleOffset;          // 4C
        std::uint16_t indexStriding;           // 50
        std::int8_t   stridingType;            // 52
        std::int8_t   flipAlternateTriangles;  // 53
        hkVector4     extrusion;               // 60
        hkQsTransform transform;               // 70
    };
    static_assert(sizeof(TrianglesSubpart) == 0xA0, "TrianglesSubpart size");

    struct ShapesSubpart : Subpart
    {
        // Default construction leaves the child shape array empty.
        ShapesSubpart() = default;
        ShapesSubpart(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc56c60
        ShapesSubpart(hkReferencedObject* const* a_shapes, int a_count, const hkTransform& a_transform);
        ShapesSubpart& operator=(const ShapesSubpart& a_rhs);
        ~ShapesSubpart();  // callee at 0xc56d20

        hkArray<hkRefPtr<hkReferencedObject>> childShapes;  // 28
        hkVector4                    rotation;     // 40
        hkVector4                    translation;  // 50
    };
    static_assert(sizeof(ShapesSubpart) == 0x60, "ShapesSubpart size");

    hkpExtendedMeshShape(float a_radius, int a_numBitsForSubpartIndex);
    hkpExtendedMeshShape(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc58660
    ~hkpExtendedMeshShape() override;

    void recalculateAabbExtents();  // callee at 0xc58460

    // Makes room for one welding entry per triangle, or for none when a_type is 6.
    void SetWeldingType(std::int32_t a_type);  // compared: 0xc57980

    // Adds one set of triangles and widens the bounds by it.
    void addTrianglesSubpart(const TrianglesSubpart& a_part);  // compared: 0xc573e0; slot 0D of the class table

    TrianglesSubpart& AddEmptyTrianglesSubpart();                                       // callee at 0xc58850
    std::int32_t      CountDegenerate(const TrianglesSubpart& a_part, int a_index) const;  // callee at 0xc589b0

    TrianglesSubpart          embeddedTrianglesSubpart;    // 30
    hkVector4                 aabbHalfExtents;             // D0
    hkVector4                 aabbCenter;                  // E0
    const hkClass*            materialClass;               // F0
    std::int32_t              numBitsForSubpartIndex;      // F8
    hkArray<TrianglesSubpart> trianglesSubparts;           // 100
    hkArray<ShapesSubpart>    shapesSubparts;              // 110
    hkArray<std::uint16_t>    weldingInfo;                 // 120
    std::uint8_t              weldingType;                 // 130
    std::int32_t              defaultCollisionFilterInfo;  // 134
    std::int32_t              cachedNumChildShapes;        // 138
    float                     triangleRadius;              // 13C
    std::int32_t              padding;                     // 140
};
static_assert(sizeof(hkpExtendedMeshShape) == 0x150, "hkpExtendedMeshShape size");
