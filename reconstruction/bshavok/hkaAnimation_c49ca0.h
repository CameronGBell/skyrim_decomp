// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation: EXE_RTTI
// hkaAnnotationTrack, Annotation, time, text, trackName, annotations, type, duration, numberOfTransformTracks, numberOfFloatTracks, extractedMotion, annotationTracks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_other: GUESS(low)
// Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, a_collector, a_class: GUESS(low); the slots in front of the one that is called
// GetClassType, CalcContentStatistics, SampleTracks, a_transformTracksOut, a_floatTracksOut, a_cache, hkaChunkCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMaxSizeOfCombinedDataChunks, GetExtractedMotionReferenceFrame, GetExtractedMotionDeltaReferenceFrame, a_time, a_nextTime, a_loops, a_motionOut, a_deltaMotionOut, a_cropStartAmount, a_cropEndAmount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/hkaAnimation_bfba70.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkaChunkCache;

// The notes of one track.
class hkaAnnotationTrack
{
public:
    // A note at a point in time.
    struct Annotation
    {
        float       time;  // 00
        hkStringPtr text;  // 08
    };

    hkaAnnotationTrack(const hkaAnnotationTrack& a_other);             // callee at 0xca5050
    ~hkaAnnotationTrack();                                             // callee at 0xbfb3b0
    hkaAnnotationTrack& operator=(const hkaAnnotationTrack& a_other);  // callee at 0xc49e30

    hkStringPtr         trackName;    // 00
    hkArray<Annotation> annotations;  // 08
};
static_assert(sizeof(hkaAnnotationTrack) == 0x18, "hkaAnnotationTrack size");

// Joint motion over time, with notes at some points in time.
class hkaAnimation : public hkReferencedObject
{
public:
    hkaAnimation(const hkaAnimation& a_other);

    virtual const void*  GetClassType() const;                  // 01
    virtual void         CalcContentStatistics(void* a_collector, const void* a_class) const;  // 02
    virtual void         SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const;  // 03
    virtual void         Unk04();                               // 04
    virtual void         Unk05();                               // 05
    virtual void         Unk06();                               // 06
    virtual void         Unk07();                               // 07
    virtual void         Unk08();                               // 08
    virtual void         Unk09();                               // 09
    virtual void         Unk0A();                               // 0A
    virtual std::int32_t GetMaxSizeOfCombinedDataChunks() const;  // 0B
    virtual void         GetExtractedMotionReferenceFrame(float a_time, hkQsTransform& a_motionOut) const;  // 0C
    // The motion of the reference frame between two times.
    virtual void GetExtractedMotionDeltaReferenceFrame(float a_time, float a_nextTime, std::int32_t a_loops, hkQsTransform& a_deltaMotionOut,
        float a_cropStartAmount, float a_cropEndAmount) const;  // 0D

    std::int32_t                 type;                     // 10
    float                        duration;                 // 14
    std::int32_t                 numberOfTransformTracks;  // 18
    std::int32_t                 numberOfFloatTracks;      // 1C
    hkRefPtr<hkReferencedObject> extractedMotion;          // 20
    hkArray<hkaAnnotationTrack>  annotationTracks;         // 28
};
static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation size");
