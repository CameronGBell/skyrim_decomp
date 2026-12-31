// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged headers of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, BSGeometry, NiSkinInstance, BSShaderMaterial, BSLightingShaderMaterialBase, BSShaderProperty, BSLightingShaderProperty, NiColor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the members and leading virtual slots the compared code uses are declared
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// name, parent, NiAVObject::flags, skinInstance, vertexDesc, specularColor, specularColorScale, BSShaderProperty::flags, material: CRASHLOGGER_PDB(59818@2026.10.24)
// AsFadeNode, NiNode, SetAppCulled, kHidden, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag8, kSpecular, kModelSpaceNormals, kEyeReflect, kVertexColors, kTreeAnim, SetFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValidateGeometryFlags, HasFlag, GetSpecularColor, LightingMaterial, GetRootObject, HasTexCoords, HasTangents, HasVertexColors, GetAttributeOffset, VertexAttribute, kColor, kTexCoordMask, kTangentMask: GUESS(low)
// PrintMessage, kShaderWarning, g_colorBlack, g_noTexCoordsMessage, a_channel, a_format, a_attribute, a_color, a_scale: GUESS(low)
// operator*, operator==, scaled, unk08, unk10, unk18, unk38, unk40, unk44, unk88, unk0F8, unk110, unk138: GUESS(low)
// a_cull, a_flag, a_geometry, a_rhs, a_set, unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiObject.h"

class NiSkinInstance;

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kHidden = 1 << 0;

    // Hides the object from drawing or shows it again.
    void SetAppCulled(bool a_cull)
    {
        if (a_cull) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    const char*   name;          // 010
    std::uint8_t  unk18[0x18];   // 018
    NiNode*       parent;        // 030
    std::uint8_t  unk38[0xBC];   // 038
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children; only its place in the class tree is needed here.
class NiNode : public NiAVObject
{
};

// The parts a vertex can have; the vertex description keeps a four bit offset for each.
enum class VertexAttribute : std::uint32_t
{
    kColor = 5
};

class BSGeometry : public NiAVObject
{
public:
    // Two presence bits of the vertex description stand for each kind of data; either one is enough.
    static constexpr std::uint64_t kTexCoordMask = (1ull << 45) | (1ull << 55);
    static constexpr std::uint64_t kTangentMask = (1ull << 48) | (1ull << 58);

    // The byte offset of a part inside a vertex; zero when the vertices do not have it.
    std::uint32_t GetAttributeOffset(VertexAttribute a_attribute) const
    {
        return (vertexDesc >> (4 * static_cast<std::uint32_t>(a_attribute) + 2)) & 0x3C;
    }

    bool HasVertexColors() const { return GetAttributeOffset(VertexAttribute::kColor) != 0; }
    bool HasTexCoords() const { return (vertexDesc & kTexCoordMask) != 0; }
    bool HasTangents() const { return (vertexDesc & kTangentMask) != 0; }

    std::uint8_t    unk110[0x20];  // 110
    NiSkinInstance* skinInstance;  // 130
    std::uint8_t    unk138[0x10];  // 138
    std::uint64_t   vertexDesc;    // 148
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");

class NiColor
{
public:
    bool operator==(const NiColor& a_rhs) const { return red == a_rhs.red && green == a_rhs.green && blue == a_rhs.blue; }

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// A copy of the color with every channel multiplied by the scale.
inline NiColor operator*(const NiColor& a_color, float a_scale)
{
    NiColor scaled = a_color;
    scaled.red *= a_scale;
    scaled.green *= a_scale;
    scaled.blue *= a_scale;
    return scaled;
}

// The black color; zero in the image and in a writable section.
extern NiColor g_colorBlack;  // 0x331d6f0

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    // The specular color at its full strength.
    NiColor GetSpecularColor() const { return specularColor * specularColorScale; }

    NiColor      specularColor;       // 38
    std::uint8_t unk44[0x48];         // 44
    float        specularColorScale;  // 8C
};
static_assert(offsetof(BSLightingShaderMaterialBase, specularColor) == 0x38, "specularColor offset");
static_assert(offsetof(BSLightingShaderMaterialBase, specularColorScale) == 0x8C, "specularColorScale offset");

// Shader flags, as bit positions in the flag word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kSpecular = 0,
    kModelSpaceNormals = 12,
    kEyeReflect = 17,
    kVertexColors = 37,
    kTreeAnim = 61
};

class BSShaderProperty : public NiObject
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    // Whether a shader flag is set.
    bool HasFlag(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    std::uint8_t      unk10[0x28];  // 10
    std::uint64_t     flags;        // 38
    std::uint8_t      unk40[0x38];  // 40
    BSShaderMaterial* material;     // 78
    std::uint8_t      unk80[0x8];   // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    void ValidateGeometryFlags(BSGeometry* a_geometry);  // compared: 0x1519430

    // A lighting property always holds a lighting material.
    const BSLightingShaderMaterialBase* LightingMaterial() const { return static_cast<const BSLightingShaderMaterialBase*>(material); }

    std::uint8_t unk88[0xD8];  // 88
};
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

// The message channel of shader setup problems.
constexpr std::uint32_t kShaderWarning = 10;

// Prints a formatted message on a channel.
void PrintMessage(std::uint32_t a_channel, const char* a_format, ...);  // callee at 0x1c9850

// The format of the warning about geometry without texture coordinates; takes the names of the root and of the geometry.
extern const char g_noTexCoordsMessage[];  // 0x1b3ea60
