// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3, NiAnimationKey, KeyType and its values, OkayToInsert, GetTime, m_fTime, NiPosKey, GetPos, GenInterpDefault, m_Pos, NiInterpScalar, AdjustBezier, NiMemcpy, NiBezPosKey, GetInTan, GetOutTan, SetInTan, SetOutTan, Insert, FillDerivedVals, m_InTan, m_OutTan, m_A, m_B: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_zeroPoint331c458: GUESS(low); names chosen here
// arOther, NOINTERP, LINKEY, BEZKEY, TCBKEY, EULERKEY, STEPKEY, NUMKEYTYPES: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// auiSize, afTime, apKeys, auiNumKeys, aruiInsertAt, aucSize, aeType, apDest, apSrc, auiBytes, afLastValue, afLastTime, arfLastOut, afNextValue, afNextTime, arfNextIn, afNewTime, afNewValue, arfNewIn, arfNewOut, arInTan, arOutTan, arpKeys, aruiNumKeys: GUESS(low); names chosen here
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 holds the same helper as NiPoint3::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_e_f4.cpp:166 holds the same helper as NiMemcpy (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:26 resembles NiMemcpy (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:26 resembles NiMemcpy (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"

// Arrays come from the memory manager of the game.
inline void* operator new[](std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& arOther) : x(arOther.x), y(arOther.y), z(arOther.z) {}

    NiPoint3& operator=(const NiPoint3& arOther)
    {
        x = arOther.x;
        y = arOther.y;
        z = arOther.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // external: 0x331c458

// A value that an animation reaches at a time.
class NiAnimationKey
{
public:
    enum KeyType
    {
        NOINTERP = 0,
        LINKEY = 1,
        BEZKEY = 2,
        TCBKEY = 3,
        EULERKEY = 4,
        STEPKEY = 5,
        NUMKEYTYPES = 6
    };

    // Finds the place for a new key; there is none when a key has the same time.
    static bool OkayToInsert(float afTime, const NiAnimationKey* apKeys, std::uint32_t auiNumKeys, std::uint32_t& aruiInsertAt, std::uint8_t aucSize);  // external: 0xf60810

    float GetTime() const { return m_fTime; }

    float m_fTime;  // 00
};

class NiPosKey : public NiAnimationKey
{
public:
    const NiPoint3& GetPos() const { return m_Pos; }

    static NiPoint3 GenInterpDefault(float afTime, NiPosKey* apKeys, KeyType aeType, std::uint32_t auiNumKeys, std::uint8_t aucSize);  // external: 0xf70340

    NiPoint3 m_Pos;  // 04
};

// Copies a number of bytes that fits in 32 bits.
inline void NiMemcpy(void* apDest, const void* apSrc, std::uint32_t auiBytes) { memcpy(apDest, apSrc, auiBytes); }

class NiInterpScalar
{
public:
    // Fits the tangents of a new key between two others and shortens the ones that face it.
    static void AdjustBezier(float afLastValue, float afLastTime, float& arfLastOut, float afNextValue, float afNextTime, float& arfNextIn, float afNewTime, float afNewValue,
                             float& arfNewIn, float& arfNewOut);  // external: 0xf98b20
};

// A place on a curve with the directions in which the curve arrives and leaves.
class NiBezPosKey : public NiPosKey
{
public:
    NiBezPosKey();   // external: 0xf8f240
    ~NiBezPosKey();  // external: 0xf8f270

    const NiPoint3& GetInTan() const { return m_InTan; }
    const NiPoint3& GetOutTan() const { return m_OutTan; }
    void SetInTan(const NiPoint3& arInTan) { m_InTan = arInTan; }
    void SetOutTan(const NiPoint3& arOutTan) { m_OutTan = arOutTan; }

    static bool Insert(float afTime, NiAnimationKey*& arpKeys, std::uint32_t& aruiNumKeys);                // compared: 0xf8e860
    static void FillDerivedVals(NiAnimationKey* apKeys, std::uint32_t auiNumKeys, std::uint8_t aucSize);  // external: 0xf8f130

    NiPoint3 m_InTan;   // 10
    NiPoint3 m_OutTan;  // 1C
    NiPoint3 m_A;       // 28
    NiPoint3 m_B;       // 34
};
static_assert(sizeof(NiBezPosKey) == 0x40, "NiBezPosKey size");
