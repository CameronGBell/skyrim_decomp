// Source exposure: mixed (project declarations, CrashLogger names, and the pinned image listing; sibling resemblance lines below were added by the origin check after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none (NiPoint3::operator-, NiPoint3::operator*, NiPoint3::Length were written independently; upstream bodies in src/RE/N/NiPoint3.cpp were not opened).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (resemblance only; NiPoint3::operator- written independently, not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (resemblance only; NiPoint3::operator- written independently, not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (resemblance only; NiPoint3::operator* written independently, not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (resemblance only; NiPoint3::operator* written independently, not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 (resemblance only; NiPoint3::Length written independently, not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 (resemblance only; NiPoint3::Length written independently, not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BSShadowLight, maskIndex, projectedBoundingBox, NiPoint3, NiBound, NiRect, NiLight, NiCamera, ShadowSceneNode, Renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearShadowCasterArray, GetShadowCasterLightByIndex, EnableLight, GetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderShadowProjectionBatch, ShadowPass, views, currentView, casterCount, nearDistance, ProjectBound, ReplaceShadowCasters, Function10155b0: GUESS(low)
// g_renderer, g_shadowSceneNode, width, height, virtual signatures and partial layouts: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstdint>

struct NiPoint3
{
    float x, y, z;
    // Copy coordinates from another 3D point.
    NiPoint3(const NiPoint3& p) : x(p.x), y(p.y), z(p.z) {}
    // Subtract two 3D points component-wise.
    NiPoint3 operator-(const NiPoint3& rhs) const { return { x - rhs.x, y - rhs.y, z - rhs.z }; }
    // Scale a 3D point by a scalar factor.
    NiPoint3 operator*(float s) const { return { x * s, y * s, z * s }; }
    // Divide a 3D point by a scalar factor using its reciprocal.
    NiPoint3 operator/(float s) const { return *this * (1.0f / s); }
    // Return the Euclidean length of the vector.
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    // Initialize a 3D point from coordinates.
    NiPoint3(float a = 0.0f, float b = 0.0f, float c = 0.0f) : x(a), y(b), z(c) {}
};

struct NiBound
{
    NiPoint3 center;
    float radius;
    // Initialize a bounding sphere from center and radius.
    NiBound(const NiPoint3& c, float r) : center(c), radius(r) {}
};

class NiLight
{
public:
    unsigned char unknown00[0xA0];
    NiPoint3 position;
    unsigned char unknownAC[0x128 - 0xAC];
    float radius;
};

class NiCamera
{
public:
    unsigned char unknown00[0xA0];
    NiPoint3 position;
    unsigned char unknownAC[0x160 - 0xAC];
    float nearDistance;
    void ProjectBound(const NiBound&, NiPoint3&, NiPoint3&, float);
};

struct NiRect
{
    int left, right, top, bottom;
};

class BSShadowLight
{
public:
    virtual ~BSShadowLight();
    virtual void DeleteThis();
    virtual bool Unk_02(NiLight*);
    virtual bool Unk_03();
    virtual void Unk_04();
    virtual bool Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual bool Unk_08();
    virtual void Unk_09(unsigned int*, unsigned int, void*);
    virtual void Unk_0A(unsigned int*);
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual bool Unk_10(NiCamera*);

    unsigned char unknown08[0x48 - 8];
    NiLight* light;
    unsigned char unknown50[0x520 - 0x50];
    unsigned int maskIndex;
    unsigned char unknown524[0x544 - 0x524];
    NiRect projectedBoundingBox;
};

class ShadowSceneNode
{
public:
    unsigned char unknown00[0x158];
    unsigned short casterCount;
    void ClearShadowCasterArray();
    BSShadowLight* GetShadowCasterLightByIndex(unsigned int);
    void EnableLight(BSShadowLight*);
    void ReplaceShadowCasters(BSShadowLight*, unsigned int, unsigned int);
    BSShadowLight* GetShadowCasterLightArrayEntry(unsigned int);
};

struct Renderer
{
    unsigned char unknown00[0x1F8];
    unsigned int width, height;
    void Function10155b0(unsigned int, int, unsigned int, bool);
};

struct ShadowPass
{
    unsigned char unknown00[0x38];
    void* views[11];
    int currentView;
};

extern ShadowSceneNode* g_shadowSceneNode;
extern Renderer g_renderer;

void RenderShadowProjectionBatch(ShadowPass* a_pass, NiCamera* a_camera);
