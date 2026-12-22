// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementArbitrationScheme, MovementArbitrationMaxWeight, MovementArbitrationMaxWeightParameters, IMovementParameters: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial views
// MovementArbitrationEntry, MovementArbitrationSource, weight, value, Unk_00, GetFirst, GetNext, Arbitrate: GUESS(low)
// Assign: GUESS(low); the counted assignment of the engine's smart pointer
#pragma once

#include <intrin.h>

#include "../../../bscore/BSTSmartPointer.h"

// One weighted value handed to an arbitration.
template <class T>
struct MovementArbitrationEntry
{
    float weight;  // 00
    T value;
};

// The set of weighted values an arbitration walks.
template <class T>
class MovementArbitrationSource
{
public:
    virtual void Unk_00();                                      // 00
    virtual bool GetFirst(MovementArbitrationEntry<T>& a_out);  // 01
    virtual bool GetNext(MovementArbitrationEntry<T>& a_out);   // 02
};

// Folds the weighted values of a source into one result.
template <class T>
class MovementArbitrationScheme : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementArbitrationScheme();                                        // 00
    virtual bool Arbitrate(MovementArbitrationSource<T>& a_source, T& a_result);  // 01
};

// The movement parameter set the arbitration picks between.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();  // 00
};

// Points a_dest at the object a_source holds, taking a reference and dropping the old one.
template <class T>
inline void Assign(BSTSmartPointer<T>& a_dest, const BSTSmartPointer<T>& a_source)
{
    T* old = a_dest.ptr;
    T* held = a_source.ptr;
    if (held != old) {
        if (held) {
            // the count is shared between threads, so the increment is atomic
            _InterlockedIncrement(&held->refCount);
        }
        a_dest.ptr = held;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
}

template <class T>
class MovementArbitrationMaxWeight : public MovementArbitrationScheme<T>
{
};

class MovementArbitrationMaxWeightParameters : public MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters>>
{
public:
    bool Arbitrate(MovementArbitrationSource<BSTSmartPointer<IMovementParameters>>& a_source,
                   BSTSmartPointer<IMovementParameters>& a_result) override;  // 01; compared: 0x11fdd50
};
static_assert(sizeof(MovementArbitrationMaxWeightParameters) == 0x10, "MovementArbitrationMaxWeightParameters size");
