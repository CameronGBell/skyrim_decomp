// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// DecalShaderProperty, DecalGeometry, DecalNode, DecalManager, DecalTempEffectBase, g_decalManager, SetAlpha, AsGeometry, DetachChild, RemoveDecalEffect, Get3D, shaderProperty128, parent30, childCount124, decalCount10, lifetime10, age20, decal30, decalParent48, fadingB0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSTempEffectGeometryDecal;

class DecalShaderProperty {
public:
    virtual ~DecalShaderProperty();
    virtual void P01();
    virtual void P02();
    virtual void P03();
    virtual void P04();
    virtual void P05();
    virtual void P06();
    virtual void P07();
    virtual void P08();
    virtual void P09();
    virtual void P10();
    virtual void P11();
    virtual void P12();
    virtual void P13();
    virtual void P14();
    virtual void P15();
    virtual void P16();
    virtual void P17();
    virtual void P18();
    virtual void P19();
    virtual void P20();
    virtual void P21();
    virtual void P22();
    virtual void P23();
    virtual void P24();
    virtual void P25();
    virtual void P26();
    virtual void P27();
    virtual void P28();
    virtual void P29();
    virtual void P30();
    virtual void P31();
    virtual void P32();
    virtual void P33();
    virtual void P34();
    virtual void P35();
    virtual void P36();
    virtual void P37();
    virtual void P38();
    virtual void P39();
    virtual void P40();
    virtual void P41();
    virtual void P42();
    virtual void P43();
    virtual void P44();
    virtual void P45();
    virtual void P46();
    virtual void P47();
    virtual void P48();
    virtual void SetAlpha(float a_alpha);
};

struct DecalGeometry {
    std::uint8_t unk00[0x128];
    DecalShaderProperty* shaderProperty128;
};
static_assert(offsetof(DecalGeometry, shaderProperty128) == 0x128, "shaderProperty128 offset mismatch");

class DecalNode {
public:
    virtual ~DecalNode();
    virtual void N01();
    virtual void N02();
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual DecalGeometry* AsGeometry();
    virtual void N08();
    virtual void N09();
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
    virtual void N30();
    virtual void N31();
    virtual void N32();
    virtual void N33();
    virtual void N34();
    virtual void N35();
    virtual void N36();
    virtual void N37();
    virtual void N38();
    virtual void N39();
    virtual void N40();
    virtual void N41();
    virtual void N42();
    virtual void N43();
    virtual void N44();
    virtual void N45();
    virtual void N46();
    virtual void N47();
    virtual void N48();
    virtual void N49();
    virtual void N50();
    virtual void N51();
    virtual void N52();
    virtual void N53();
    virtual void N54();
    virtual void N55();
    virtual void DetachChild(DecalNode* a_child);

    void RemoveDecalEffect(BSTempEffectGeometryDecal* a_decal);

    std::uint8_t unk08[0x28];
    DecalNode* parent30;
    std::uint8_t unk38[0xEC];
    std::uint16_t childCount124;
};
static_assert(offsetof(DecalNode, parent30) == 0x30, "parent30 offset mismatch");
static_assert(offsetof(DecalNode, childCount124) == 0x124, "childCount124 offset mismatch");

struct DecalManager {
    std::uint8_t unk00[0x10];
    std::uint32_t decalCount10;
};
static_assert(offsetof(DecalManager, decalCount10) == 0x10, "decalCount10 offset mismatch");

extern DecalManager* g_decalManager;

class DecalTempEffectBase {
public:
    virtual ~DecalTempEffectBase();
    virtual void E01();
    virtual void E02();
    virtual void E03();
    virtual void E04();
    virtual void E05();
    virtual void E06();
    virtual void E07();
    virtual void E08();
    virtual void E09();
    virtual void E10();
    virtual void E11();
    virtual void E12();
    virtual void E13();
    virtual void E14();
    virtual void E15();
    virtual void E16();
    virtual void E17();
    virtual void E18();
    virtual void E19();
    virtual void E20();
    virtual void E21();
    virtual void E22();
    virtual void E23();
    virtual void E24();
    virtual void E25();
    virtual void E26();
    virtual void E27();
    virtual void E28();
    virtual void E29();
    virtual void E30();
    virtual void E31();
    virtual void E32();
    virtual void E33();
    virtual void E34();
    virtual void E35();
    virtual void E36();
    virtual void E37();
    virtual void E38();
    virtual void E39();
    virtual bool Update(float a_arg1);
    virtual DecalNode* Get3D() const;

    std::uint8_t unk08[0x08];
    float lifetime10;
    std::uint8_t unk14[0x0C];
    float age20;
    std::uint8_t unk24[0x0C];
};
static_assert(offsetof(DecalTempEffectBase, lifetime10) == 0x10, "lifetime10 offset mismatch");
static_assert(offsetof(DecalTempEffectBase, age20) == 0x20, "age20 offset mismatch");
static_assert(sizeof(DecalTempEffectBase) == 0x30, "DecalTempEffectBase size mismatch");

class BSTempEffectGeometryDecal : public DecalTempEffectBase {
public:
    bool Update(float a_arg1) override;

    DecalNode* decal30;
    std::uint8_t unk38[0x10];
    DecalNode* decalParent48;
    std::uint8_t unk50[0x60];
    bool fadingB0;
    std::uint8_t unkB1[0x07];
};
static_assert(offsetof(BSTempEffectGeometryDecal, decal30) == 0x30, "decal30 offset mismatch");
static_assert(offsetof(BSTempEffectGeometryDecal, decalParent48) == 0x48, "decalParent48 offset mismatch");
static_assert(offsetof(BSTempEffectGeometryDecal, fadingB0) == 0xB0, "fadingB0 offset mismatch");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size mismatch");
