// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling symbol file fo4-pdb, layout hints).
// Code origin: original, from the pinned image listing.
// hkMatrix3f, hkMatrix3f::sub: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4f, m_col0, m_col1, m_col2: SYMBOLS(fo4-pdb)
// m_quad, hkMatrix3f::invert, a_epsilon: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct hkVector4f
{
    // Packed single-precision subtraction of four floats, as the column type's operator.
    void operator-=(const hkVector4f& a_rhs) { m_quad = _mm_sub_ps(m_quad, a_rhs.m_quad); }

    __m128 m_quad;  // 00
};
static_assert(sizeof(hkVector4f) == 0x10, "hkVector4f size");

class hkMatrix3f
{
public:
    void sub(const hkMatrix3f& a_rhs);
    std::int32_t invert(float a_epsilon);  // compared: 0xaaab90; not zero when the matrix has no inverse

    hkVector4f m_col0;  // 00
    hkVector4f m_col1;  // 10
    hkVector4f m_col2;  // 20
};
static_assert(sizeof(hkMatrix3f) == 0x30, "hkMatrix3f size");
