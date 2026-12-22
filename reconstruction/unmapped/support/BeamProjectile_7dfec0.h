// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BeamProjectile, BeamProjectile::Process3D: CRASHLOGGER_PDB(59818@2026.10.24)
// BeamMatrix3, BeamUpdateData, BeamSceneNode, Transpose, Update, Get3D, GetBeamTransform, UpdateBeam3D, entry, time, flags, worldRotate7C, matrixB0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BeamMatrix3 {
    BeamMatrix3 operator*(const BeamMatrix3& a_rhs) const;

    BeamMatrix3 Transpose() const
    {
        BeamMatrix3 out;
        out.entry[0][0] = entry[0][0];
        out.entry[1][0] = entry[0][1];
        out.entry[2][0] = entry[0][2];
        out.entry[0][1] = entry[1][0];
        out.entry[1][1] = entry[1][1];
        out.entry[2][1] = entry[1][2];
        out.entry[0][2] = entry[2][0];
        out.entry[1][2] = entry[2][1];
        out.entry[2][2] = entry[2][2];
        return out;
    }

    float entry[3][3];
};
static_assert(sizeof(BeamMatrix3) == 0x24, "BeamMatrix3 size mismatch");

struct BeamUpdateData {
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(BeamUpdateData) == 0x08, "BeamUpdateData size mismatch");

class BeamSceneNode {
public:
    virtual void N00();
    virtual void N01();
    virtual void N02();
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual void N07();
    virtual void N08();
    virtual void N09();
    virtual void N0A();
    virtual void N0B();
    virtual void N0C();
    virtual void N0D();
    virtual void N0E();
    virtual void N0F();
    virtual void N10();
    virtual void N11();
    virtual void N12();
    virtual void N13();
    virtual void N14();
    virtual void N15();
    virtual void N16();
    virtual void N17();
    virtual void N18();
    virtual void N19();
    virtual void N1A();
    virtual void N1B();
    virtual void N1C();
    virtual void N1D();
    virtual void N1E();
    virtual void N1F();
    virtual void N20();
    virtual void N21();
    virtual void N22();
    virtual void N23();
    virtual void N24();
    virtual void N25();
    virtual void N26();
    virtual void N27();
    virtual void N28();
    virtual void N29();
    virtual void N2A();
    virtual void N2B();
    virtual void N2C();
    virtual void N2D();
    virtual void N2E();
    virtual void N2F();
    virtual void Update(BeamUpdateData& a_data);

    std::uint8_t unk08[0x74];
    BeamMatrix3 worldRotate7C;
};
static_assert(offsetof(BeamSceneNode, worldRotate7C) == 0x7C, "worldRotate7C offset mismatch");

class BeamProjectile {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0A();
    virtual void V0B();
    virtual void V0C();
    virtual void V0D();
    virtual void V0E();
    virtual void V0F();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1A();
    virtual void V1B();
    virtual void V1C();
    virtual void V1D();
    virtual void V1E();
    virtual void V1F();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2A();
    virtual void V2B();
    virtual void V2C();
    virtual void V2D();
    virtual void V2E();
    virtual void V2F();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3A();
    virtual void V3B();
    virtual void V3C();
    virtual void V3D();
    virtual void V3E();
    virtual void V3F();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V4A();
    virtual void V4B();
    virtual void V4C();
    virtual void V4D();
    virtual void V4E();
    virtual void V4F();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V5A();
    virtual void V5B();
    virtual void V5C();
    virtual void V5D();
    virtual void V5E();
    virtual void V5F();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V6A();
    virtual void V6B();
    virtual void V6C();
    virtual void V6D();
    virtual void V6E();
    virtual void V6F();
    virtual BeamSceneNode* Get3D();

    void GetBeamTransform(BeamMatrix3* a_out, bool a_flag);
    void UpdateBeam3D(BeamSceneNode* a_node);
    void Process3D();

    std::uint8_t unk08[0xA8];
    BeamMatrix3 matrixB0;
};
static_assert(offsetof(BeamProjectile, matrixB0) == 0xB0, "matrixB0 offset mismatch");
