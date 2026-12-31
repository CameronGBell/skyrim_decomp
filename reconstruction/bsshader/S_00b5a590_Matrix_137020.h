// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; sibling source f3_decomp).
// Code origin: adapted from the sibling decompilation momusdigital/f3_decomp@f5bac1b5; stand-in declarations come from it too.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// S_EffectArray, SetSize, ImageSpaceEffect, m_effectTextures, ImageSpaceTexture, m_00, m_01, m_02, m_04, m_08, m_0c, FourFloatVector, x, y, z, w, S_00b5a590_Matrix, m_10, m_20, m_30, m_40: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// Adapted helpers: ImageSpaceTexture, S_00b5a590_Matrix
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectradialblur.cpp:287
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectradialblur.cpp:203 resembles ImageSpaceTexture::ImageSpaceTexture (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectradialblur.cpp:266 resembles S_00b5a590_Matrix::S_00b5a590_Matrix (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

struct S_EffectArray
{
    void SetSize(unsigned int size);
};

struct ImageSpaceEffect
{
    virtual ~ImageSpaceEffect();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    S_EffectArray m_effectTextures;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;

    ImageSpaceEffect();
};

struct ImageSpaceTexture
{
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    int m_04;
    int m_08;
    int m_0c;

    ImageSpaceTexture()
    {
        m_00 = 0;
        m_01 = 0;
        m_02 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
    }
    ~ImageSpaceTexture();
};

struct FourFloatVector
{
    float x, y, z, w;
    FourFloatVector()
    {}
    FourFloatVector(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w)
    {}
};

struct S_00b5a590_Matrix
{
    FourFloatVector m_00;
    FourFloatVector m_10;
    FourFloatVector m_20;
    FourFloatVector m_30;
    float m_40;
    int unk44;

    S_00b5a590_Matrix()
    {
        float zero = 0.0f;
        m_00.x = zero;
        m_00.y = zero;
        m_00.z = zero;
        m_00.w = zero;
        m_10.x = zero;
        m_10.y = zero;
        m_10.z = zero;
        m_10.w = zero;
        m_20.x = zero;
        m_20.y = zero;
        m_20.z = zero;
        m_20.w = zero;
        m_30.x = zero;
        m_30.y = zero;
        m_30.z = zero;
        m_30.w = zero;
    }
};
