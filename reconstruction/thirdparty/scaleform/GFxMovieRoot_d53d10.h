// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TranslateToScreen: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot_d53d10, PointF_d53d10, Matrix2D_d53d10, LevelSprite_d53d10, LevelEntry_d53d10, GetWorldMatrix, Prepend, Transform, x, y, row0, row1, level, unk04, sprite, levels, levelCount, viewportMatrix, unk00, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PointF_d53d10
{
    // Constructs a 2D point from coordinates.
    inline PointF_d53d10(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(PointF_d53d10) == 0x8, "PointF_d53d10 size");

struct Matrix2D_d53d10
{
    Matrix2D_d53d10();  // callee at 0xd03aa0

    // Copies the six 2x3 matrix coefficients from another matrix.
    inline Matrix2D_d53d10(const Matrix2D_d53d10& a_other)
    {
        row0[0] = a_other.row0[0];
        row0[1] = a_other.row0[1];
        row0[2] = a_other.row0[2];
        row1[0] = a_other.row1[0];
        row1[1] = a_other.row1[1];
        row1[2] = a_other.row1[2];
    }

    void Prepend(const Matrix2D_d53d10& a_other);                  // callee at 0xd039e0
    PointF_d53d10 Transform(const PointF_d53d10& a_in) const;      // callee at 0xd03e90

    float row0[3];  // 00
    float row1[3];  // 0c
};
static_assert(sizeof(Matrix2D_d53d10) == 0x18, "Matrix2D_d53d10 size");

struct LevelSprite_d53d10
{
    void GetWorldMatrix(Matrix2D_d53d10* a_out);  // callee at 0xd35960
};

struct LevelEntry_d53d10
{
    std::int32_t        level;   // 00
    std::uint32_t       unk04;   // 04
    LevelSprite_d53d10* sprite;  // 08
};
static_assert(sizeof(LevelEntry_d53d10) == 0x10, "LevelEntry_d53d10 size");

class GFxMovieRoot_d53d10
{
public:
    // Finds the sprite for the requested movie level, or null if absent.
    inline LevelSprite_d53d10* FindLevel(std::int32_t a_level) const
    {
        for (std::uint32_t i = 0; i < levelCount; ++i) {
            if (levels[i].level == a_level) {
                return levels[i].sprite;
            }
        }
        return nullptr;
    }

    PointF_d53d10 TranslateToScreen(
        const PointF_d53d10&   a_in,
        const Matrix2D_d53d10& a_userMat);  // compared: 0xd53d10

    std::uint64_t      unk00[8];        // 00
    LevelEntry_d53d10* levels;          // 40
    std::size_t        levelCount;      // 48
    std::uint64_t      unk50[19];       // 50
    Matrix2D_d53d10    viewportMatrix;  // e8
};
static_assert(offsetof(GFxMovieRoot_d53d10, levels) == 0x40, "levels offset");
static_assert(offsetof(GFxMovieRoot_d53d10, levelCount) == 0x48, "levelCount offset");
static_assert(offsetof(GFxMovieRoot_d53d10, viewportMatrix) == 0xe8, "viewportMatrix offset");
