// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts; the public Fallout 3, New Vegas and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14ec2f0 AmbientOwner_14ec2f0::SetUniformAmbient
// 0x14ec3b0 AmbientOwner_14ec2f0::SetAmbient
// 0x14ec730 AmbientOwner_14ec2f0::GetAmbient
// CI hash: 0x14ec2f0 ?SetUniformAmbient@AmbientOwner_14ec2f0@@SAXAEBUNiColor@@@Z
// CI hash: 0x14ec3b0 ?SetAmbient@AmbientOwner_14ec2f0@@SAXPEBUAmbientColors_14ec2f0@@AEBUNiColor@@M@Z
// CI hash: 0x14ec730 ?GetAmbient@AmbientOwner_14ec2f0@@SAXPEAUAmbientColors_14ec2f0@@_N@Z
// Adapted bodies: none.
#include "AmbientOwner_14ec2f0.h"

constexpr int kNumAxes = 3;
constexpr int kNumDirections = 2;

// Makes the ambient light the same from every direction.
void AmbientOwner_14ec2f0::SetUniformAmbient(const NiColor& a_color)
{
    AmbientColors_14ec2f0* axis = g_ambientColors_14ec2f0;
    for (int i = 0; i < kNumAxes; ++i, ++axis) {
        for (int j = 0; j < kNumDirections; ++j) {
            axis->colors[j] = a_color;
        }
    }

    NiTransform& transform = g_shaderState_14ec2f0.directionalAmbientTransform;
    transform.rotate = g_identity_14ec2f0;
    transform.translate.x = a_color.red;
    transform.translate.y = a_color.green;
    transform.translate.z = a_color.blue;
    transform.scale = 1.0f;
    g_shaderState_14ec2f0.ambientSpecular = g_opaqueBlack;
    g_shaderState_14ec2f0.ambientSpecularEnabled = false;
}

// Sets the ambient light from six colours, two for each axis, and turns them into one transform that gives the light for a
// direction: the slopes of the axes are its rotation and the average of the colours is its translation. Also stores the specular
// colour with its power, which is at least 1, and whether the sum of its three parts is above zero.
void AmbientOwner_14ec2f0::SetAmbient(const AmbientColors_14ec2f0* a_colors, const NiColor& a_specular, float a_specularPower)
{
    constexpr float kHalf = 0.5f;
    constexpr float kOneSixth = 1.0f / 6.0f;

    NiTransform& transform = g_shaderState_14ec2f0.directionalAmbientTransform;
    NiColor      sum = g_colorBlack;
    for (int axis = 0; axis < kNumAxes; ++axis) {
        g_ambientColors_14ec2f0[axis].colors[0] = a_colors[axis].colors[0];
        g_ambientColors_14ec2f0[axis].colors[1] = a_colors[axis].colors[1];

        NiColor both = a_colors[axis].colors[0];
        both.green += a_colors[axis].colors[1].green;
        both.blue += a_colors[axis].colors[1].blue;
        both.red += a_colors[axis].colors[1].red;
        sum += both;

        NiColor difference = a_colors[axis].colors[1];
        difference.red -= a_colors[axis].colors[0].red;
        difference.green -= a_colors[axis].colors[0].green;
        difference.blue -= a_colors[axis].colors[0].blue;
        transform.rotate.entry[0][axis] = difference.red * kHalf;
        transform.rotate.entry[1][axis] = difference.green * kHalf;
        transform.rotate.entry[2][axis] = difference.blue * kHalf;
    }
    sum = sum * kOneSixth;
    transform.translate.x = sum.red;
    transform.translate.y = sum.green;
    transform.translate.z = sum.blue;
    transform.scale = 1.0f;

    g_shaderState_14ec2f0.ambientSpecularEnabled = a_specular.red + a_specular.green + a_specular.blue > 0.0f;
    g_shaderState_14ec2f0.ambientSpecular.red = a_specular.red;
    g_shaderState_14ec2f0.ambientSpecular.green = a_specular.green;
    g_shaderState_14ec2f0.ambientSpecular.blue = a_specular.blue;
    if (a_specularPower > 1.0f) {
        g_shaderState_14ec2f0.ambientSpecular.alpha = a_specularPower;
    } else {
        g_shaderState_14ec2f0.ambientSpecular.alpha = 1.0f;
    }
}

// Writes the ambient light of both directions of each axis: the colours as they were set, or the ones the transform gives.
void AmbientOwner_14ec2f0::GetAmbient(AmbientColors_14ec2f0* a_colors, bool a_original)
{
    if (a_original) {
        for (int axis = 0; axis < kNumAxes; ++axis) {
            for (int j = 0; j < kNumDirections; ++j) {
                a_colors[axis].colors[j] = g_ambientColors_14ec2f0[axis].colors[j];
            }
        }
        return;
    }

    for (std::uint32_t axis = 0; axis < kNumAxes; ++axis) {
        for (std::uint32_t j = 0; j < kNumDirections; ++j) {
            NiPoint3 direction = g_zeroPoint331c458;
            direction[axis] = j != 0 ? 1.0f : -1.0f;
            const NiPoint3 light = g_shaderState_14ec2f0.directionalAmbientTransform * direction;
            a_colors[axis].colors[j].red = light.x;
            a_colors[axis].colors[j].green = light.y;
            a_colors[axis].colors[j].blue = light.z;
        }
    }
}
