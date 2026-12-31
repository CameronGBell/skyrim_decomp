// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00580000_o2_2.cpp:25 resembles BSFaceGenKeyframe::SetType (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFaceGenKeyframeMultiple, BSFaceGenKeyframe: EXE_RTTI
// values, count, isUpdated, BSFaceGenKeyframeMultiple::SetValue, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// type, timer: names of the merged BSFaceGenAnimationData_423010.h
// SetType, SetTimer, a_timer, SetCount, GetValue, a_type, a_count, a_clear, a_index, a_other: GUESS(low); CrashLogger names the callee of SetCount bhkSPCollisionObject::LoadBinary, which does not fit its use here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>

// A frame of a face animation.
class BSFaceGenKeyframe
{
public:
    BSFaceGenKeyframe() : type(-1), timer(0.0f) {}
    virtual ~BSFaceGenKeyframe();  // 00

    // Changes the kind; -1 stands for none and changes nothing.
    void SetType(std::int32_t a_type)
    {
        if (a_type != -1) {
            type = a_type;
        }
    }

    // Changes the time if it is another one.
    void SetTimer(float a_timer)
    {
        if (a_timer != timer) {
            timer = a_timer;
        }
    }

    std::int32_t type;   // 08
    float        timer;  // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    BSFaceGenKeyframeMultiple(const BSFaceGenKeyframeMultiple& a_other);  // compared: 0x431230
    ~BSFaceGenKeyframeMultiple() override;                                // 00

    void SetCount(std::uint32_t a_count, bool a_clear);  // callee at 0x4320b0

    float GetValue(std::uint32_t a_index) const
    {
        return a_index < count ? values[a_index] : 0.0f;
    }

    // Changes one value and marks the frame if that made a difference.
    void SetValue(std::uint32_t a_index, float a_value)
    {
        if (a_index < count && a_value != values[a_index]) {
            values[a_index] = a_value;
            isUpdated = false;
        }
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");
