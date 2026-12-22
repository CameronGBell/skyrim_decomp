// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BSMultiBoundAABB, BSMultiBoundAABB::TestOcclusionShape: CRASHLOGGER_PDB(59818@2026.10.24)
// AabbCamera, AabbCullingProcess, AabbOcclusionShape, IsPlane, ComputePlane, GetFrustum, ComputeBox, UpdateBox, TestFrustum, I00, posA0, camera18, field3C, mode30198, status40, frustum54, frustumC4, cullResult10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct AabbCamera {
    std::uint8_t unk00[0xA0];
    float posA0[3];
};
static_assert(offsetof(AabbCamera, posA0) == 0xA0, "posA0 offset mismatch");

struct AabbCullingProcess {
    std::uint8_t unk00[0x18];
    AabbCamera* camera18;
    std::uint8_t unk20[0x1C];
    std::uint32_t field3C;
    std::uint8_t unk40[0x30158];
    std::uint32_t mode30198;
};
static_assert(offsetof(AabbCullingProcess, camera18) == 0x18, "camera18 offset mismatch");
static_assert(offsetof(AabbCullingProcess, field3C) == 0x3C, "field3C offset mismatch");
static_assert(offsetof(AabbCullingProcess, mode30198) == 0x30198, "mode30198 offset mismatch");

class AabbOcclusionShape {
public:
    virtual void I00();
    virtual void I01();
    virtual void I02();
    virtual void I03();
    virtual void I04();
    virtual void I05();
    virtual void I06();
    virtual void I07();
    virtual void I08();
    virtual void I09();
    virtual void I0A();
    virtual void I0B();
    virtual void I0C();
    virtual void I0D();
    virtual void I0E();
    virtual void I0F();
    virtual void I10();
    virtual void I11();
    virtual void I12();
    virtual void I13();
    virtual void I14();
    virtual void I15();
    virtual void I16();
    virtual void I17();
    virtual void I18();
    virtual void I19();
    virtual void I1A();
    virtual void I1B();
    virtual void I1C();
    virtual void I1D();
    virtual void I1E();
    virtual void I1F();
    virtual void I20();
    virtual void I21();
    virtual void I22();
    virtual void I23();
    virtual void I24();
    virtual bool IsPlane();

    bool ComputePlane(const float* a_camPos);
    void* GetFrustum(void* a_arg);
    bool ComputeBox(AabbCamera* a_cam, void* a_field);
    void UpdateBox(AabbCamera* a_cam);

    std::uint8_t unk08[0x38];
    std::uint32_t status40;
    std::uint8_t unk44[0x10];
    std::uint8_t frustum54[0x70];
    std::uint8_t frustumC4[0x70];
};
static_assert(offsetof(AabbOcclusionShape, status40) == 0x40, "status40 offset mismatch");
static_assert(offsetof(AabbOcclusionShape, frustum54) == 0x54, "frustum54 offset mismatch");
static_assert(offsetof(AabbOcclusionShape, frustumC4) == 0xC4, "frustumC4 offset mismatch");

class BSMultiBoundAABB {
public:
    virtual void I00();
    virtual void I01();
    virtual void I02();
    virtual void I03();
    virtual void I04();
    virtual void I05();
    virtual void I06();
    virtual void I07();
    virtual void I08();
    virtual void I09();
    virtual void I0A();
    virtual void I0B();
    virtual void I0C();
    virtual void I0D();
    virtual void I0E();
    virtual void I0F();
    virtual void I10();
    virtual void I11();
    virtual void I12();
    virtual void I13();
    virtual void I14();
    virtual void I15();
    virtual void I16();
    virtual void I17();
    virtual void I18();
    virtual void I19();
    virtual void I1A();
    virtual void I1B();
    virtual void I1C();
    virtual void I1D();
    virtual void I1E();
    virtual void I1F();
    virtual void I20();
    virtual void I21();
    virtual void I22();
    virtual void I23();
    virtual void I24();
    virtual void I25();
    virtual void I26();
    virtual void I27();
    virtual void I28();
    virtual void I29();
    virtual bool TestFrustum(const void* a_frustum);

    bool TestOcclusionShape(void* a_arg2, AabbCullingProcess* a_culler, AabbOcclusionShape* a_shape);

    std::uint8_t unk08[0x08];
    std::uint32_t cullResult10;
};
static_assert(offsetof(BSMultiBoundAABB, cullResult10) == 0x10, "cullResult10 offset mismatch");
