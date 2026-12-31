// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function761b60, SkyHolder_761b60, Sky_761b60, Sun_761b60, Vec3_761b60, Mat3_761b60, ImageSpaceModifier_761b60, Player_761b60, g_skyHolder_761b60, g_player_761b60, g_sunDotThreshold_761b60, g_sunTimerInit_761b60: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Vec3_761b60
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08

    float Unitize()
    {
        float length = std::sqrt(x * x + y * y + z * z);
        if (length > 1e-6f) {
            const float inv = 1.0f / length;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }
};

struct Mat3_761b60
{
    float m_entry[3][3];  // 0x00

    void FromEulerAngles(float a_x, float a_y, float a_z);  // 0xedf900
};

struct Sun_761b60
{
    std::uint8_t m_pad00[0x48];  // 0x00
    float m_glareScale;          // 0x48

    void GetDirection(Vec3_761b60& a_out);  // 0x41cbb0
};

struct Sky_761b60
{
    std::uint8_t m_pad00[0x80];   // 0x00
    Sun_761b60* m_sun;            // 0x80
    std::uint8_t m_pad88[0x134];  // 0x88
    std::int32_t m_mode;          // 0x1bc

    bool IsSunVisible();  // 0x4115b0
};

struct SkyHolder_761b60
{
    std::uint8_t m_pad00[0x100];  // 0x00
    Sky_761b60* m_sky;            // 0x100
};

struct ImageSpaceModifier_761b60
{
    void Apply(float a_strength, void* a_target);  // 0x2a3940
};

struct Player_761b60
{
    std::uint8_t m_pad00[0xaec];           // 0x00
    float m_sunTimer;                      // 0xaec
    ImageSpaceModifier_761b60* m_sunImod;  // 0xaf0
    std::uint8_t m_padAF8[0xf5];           // 0xaf8
    std::uint8_t m_flags;                  // 0xbed

    float GetRotationX() const;  // 0x692ea0
    float GetRotationZ() const;  // 0x6add10
};

extern SkyHolder_761b60* g_skyHolder_761b60;  // 0x32303b8
extern Player_761b60* g_player_761b60;        // 0x3230778
extern float g_sunDotThreshold_761b60;        // 0x20b76f0
extern float g_sunTimerInit_761b60;           // 0x20b76d8

void Function761b60(Player_761b60* a_player, float a_delta);  // compared: 0x761b60
