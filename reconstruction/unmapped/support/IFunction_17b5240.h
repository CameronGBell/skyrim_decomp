// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkGeometryProcessing, IFunction, hkVector4: EXE_RTTI STANDIN; partial
// g_object333ae18, Argument, Result: GUESS(low)
#pragma once

class hkVector4;

namespace hkGeometryProcessing
{
template <class Argument, class Result>
class IFunction
{
public:
    virtual ~IFunction() {}  // 00
};
}

extern hkGeometryProcessing::IFunction<hkVector4, float> g_object333ae18;
