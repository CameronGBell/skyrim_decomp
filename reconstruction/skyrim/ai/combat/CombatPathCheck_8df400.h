// Source exposure: mixed (CrashLogger PDB names and layout; the executable's run-time type information; community and sibling names as in the merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathCheck, CombatPathCheck::unk00, CombatPathCheck::request, CheckPath, HasNavmeshLine, a_from, a_to, a_line, a_sphere, a_request, a_point: GUESS(low)
// NiPoint3, x, y, z, operator-: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SqrLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMathUtilities, CombatMathUtilities::Shape, CombatMathUtilities::LineSegment, CombatMathUtilities::Sphere, LineSegment::Set, LineSegment::Start, LineSegment::Vector, LineSegment::fSquaredLength, Sphere::Center, Sphere::fRadius, arCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/combat/CombatAreaRadius_80e900.h
// Shape::kind, a_kind, a_start, a_vector, a_radius, g_value32049a0: GUESS(low); as in that unit
// Function565530: GUESS(low); the name of the merged unit unmapped/wrappers/FreeFunction_565530.cpp
// BSPathingRequest, BSPathingAvoidNode, avoidNodeArray, center, BSPathingRequest::radius: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathingAvoidNode::radius: GUESS(low); the PDB has the name of this class only
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingAvoidNodeArray::capacity, agentRadius, BSPathingAvoidNode::point, items, size, data: GUESS(low)
// BSPathingLocation, location, BSPathing, BSPathing::CheckLineOfSightFilter, Pathing: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Pathing::Function11bb220, g_instance31ec8d8: GUESS(low); as in the merged skyrim_shared/pathfinding/Pathing_11bb220.h
// CheckNavmeshPathFilter: EXE_RTTI
// BSPathing::CheckLineOfSightFilter::CheckTriangle, CheckNavmeshPathFilter::CheckTriangle, CheckNavmeshPathFilter::data, FilterRequest8e4470, SetRequest, unk08, unk09, unk0A, unk0B: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:134 resembles NiPoint3::SqrLength (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A point or direction in world space.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three parts one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern std::uint32_t g_value32049a0;  // data at 0x32049a0

namespace CombatMathUtilities
{
    struct Shape
    {
        explicit Shape(std::uint32_t a_kind) : kind(a_kind) {}

        std::uint32_t kind;  // 00
    };

    struct Sphere : public Shape
    {
        // A sphere around a point.
        Sphere(const NiPoint3& arCenter, float a_radius) : Shape(g_value32049a0), Center(arCenter), fRadius(a_radius) {}

        NiPoint3 Center;   // 04
        float    fRadius;  // 10
    };
    static_assert(sizeof(Sphere) == 0x14, "Sphere size");

    // A piece of a straight line: where it starts, the way to its end and the square of its length.
    struct LineSegment
    {
        // A line from a point along a vector.
        LineSegment(const NiPoint3& a_start, const NiPoint3& a_vector) { Set(a_start, a_vector); }

        void Set(const NiPoint3& a_start, const NiPoint3& a_vector);  // callee at 0x5654d0

        NiPoint3 Start;           // 00
        NiPoint3 Vector;          // 0C
        float    fSquaredLength;  // 18
    };
    static_assert(sizeof(LineSegment) == 0x1C, "LineSegment size");
}

// Tells whether a line and a sphere touch.
bool Function565530(const CombatMathUtilities::LineSegment& a_line, const CombatMathUtilities::Sphere& a_sphere);  // callee at 0x565530

// One place a path keeps away from.
struct BSPathingAvoidNode
{
    NiPoint3      point;     // 00
    std::uint32_t unk0C[3];  // 0C
    float         radius;    // 18
    std::uint32_t unk1C[2];  // 1C
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

struct BSPathingAvoidNodeArray
{
    BSPathingAvoidNode* items;     // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10

    // The first of the places.
    BSPathingAvoidNode* data() const { return items; }
};
static_assert(offsetof(BSPathingAvoidNodeArray, size) == 0x10, "BSPathingAvoidNodeArray::size offset");

// What a path is asked for. Partial view.
struct BSPathingRequest
{
    std::uint8_t             unk00[0x98];     // 00
    BSPathingAvoidNodeArray* avoidNodeArray;  // 98
    NiPoint3                 center;          // A0
    float                    radius;          // AC
    std::uint8_t             unkB0[0x10];     // B0
    float                    agentRadius;     // C0
};
static_assert(offsetof(BSPathingRequest, avoidNodeArray) == 0x98, "BSPathingRequest::avoidNodeArray offset");
static_assert(offsetof(BSPathingRequest, agentRadius) == 0xC0, "BSPathingRequest::agentRadius offset");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3      location;   // 00
    std::uint32_t unk0C[9];   // 0C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The path search that is not tied to one game.
class BSPathing
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter
    {
        virtual ~CheckLineOfSightFilter() {}                 // 00
        virtual bool CheckTriangle(std::uint64_t a_triangle) = 0;  // 01
    };
};

// The path search of the game.
class Pathing : public BSPathing
{
public:
    bool Function11bb220(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, BSPathingLocation& a_locationOut, CheckLineOfSightFilter* a_centerFilter,
        CheckLineOfSightFilter* a_sideFilter);  // callee at 0x11bb220
};

extern Pathing* g_instance31ec8d8;  // data at 0x31ec8d8

// What the filter takes from the request.
struct FilterRequest8e4470
{
    FilterRequest8e4470() : request(nullptr), unk08(false), unk09(false), unk0B(false) {}

    void SetRequest(BSPathingRequest* a_request);  // callee at 0x8e4470

    BSPathingRequest* request;  // 00
    bool              unk08;    // 08
    bool              unk09;    // 09
    bool              unk0A;    // 0A
    bool              unk0B;    // 0B
};

// Checks a path against what a request forbids.
class CombatPathCheck
{
public:
    bool CheckPath(BSPathingLocation& a_from, BSPathingLocation& a_to);  // compared: 0x8df400
    // Tells whether the navmesh line between the places ends close to the height asked for.
    bool HasNavmeshLine(BSPathingLocation& a_from, BSPathingLocation& a_to);

    std::uint64_t     unk00;    // 00
    BSPathingRequest* request;  // 08
};
