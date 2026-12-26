// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vec2_982f20, Vec3_982f20, Node_982f20, Camera_982f20, CameraHolder_982f20, Marker_982f20: GUESS(low) STANDIN
// MarkerPtr_982f20, Visitor_982f20, g_epsilon_982f20, Function982f20: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_epsilon_982f20;

struct Vec2_982f20
{
    float x00;
    float y04;
};

struct Vec3_982f20
{
    float x00;
    float y04;
    float z08;
};

struct Node_982f20
{
    std::uint64_t unk00[20];
    Vec3_982f20   worldPosA0;
};

class Camera_982f20
{
public:
    bool WorldPtToScrPt(const Vec3_982f20& a_worldPt, float& a_x, float& a_y,
        float a_zeroTolerance) const;  // external callee: 0xef0df0
};

struct CameraHolder_982f20
{
    Camera_982f20* camera00;
};

class Marker_982f20
{
public:
    virtual ~Marker_982f20();

    std::uint64_t unk08[3];
    // volatile: atomic reference count modified concurrently via interlocked operations
    volatile long refCount20;
    std::uint32_t unk24;
    std::uint64_t unk28[3];
    std::uint32_t state40;
    std::uint32_t type44;
    std::uint64_t unk48;
    Node_982f20*  node50;
};

struct MarkerPtr_982f20
{
    Marker_982f20* ptr00;

    inline MarkerPtr_982f20(const MarkerPtr_982f20& a_other)
        : ptr00(a_other.ptr00)
    {
        if (ptr00) {
            // Atomically increment reference count on smart-pointer copy.
            _InterlockedIncrement(&ptr00->refCount20);
        }
    }

    inline ~MarkerPtr_982f20()
    {
        Marker_982f20* p = ptr00;
        if (p) {
            // Atomically decrement reference count and destroy on reaching zero.
            if (_InterlockedExchangeAdd(&p->refCount20, -1) == 1) {
                delete p;
            }
        }
    }

    inline MarkerPtr_982f20& operator=(const MarkerPtr_982f20& a_rhs)
    {
        Marker_982f20* next = a_rhs.ptr00;
        Marker_982f20* old = ptr00;
        if (next != old) {
            if (next) {
                // Atomically increment reference count on newly assigned target.
                _InterlockedIncrement(&next->refCount20);
            }
            ptr00 = next;
            if (old) {
                // Atomically decrement previous target reference count and delete if last.
                if (_InterlockedExchangeAdd(&old->refCount20, -1) == 1) {
                    delete old;
                }
            }
        }
        return *this;
    }
};

struct Visitor_982f20
{
    std::uint64_t        unk00;
    MarkerPtr_982f20     best08;
    std::uint32_t        matchId10;
    std::uint32_t        altId14;
    std::uint32_t        altId18;
    std::uint32_t        unk1C;
    CameraHolder_982f20* camHolder20;
    Vec2_982f20          cursor28;
    float                bestDist30;
    bool                 strictMatch34;

    inline Camera_982f20* GetCamera() const
    {
        return camHolder20->camera00;
    }
};

std::uint32_t Function982f20(Visitor_982f20* a_self, MarkerPtr_982f20 a_marker);  // compared: 0x982f20

static_assert(sizeof(Vec2_982f20) == 0x08, "Vec2_982f20 size");
static_assert(offsetof(Node_982f20, worldPosA0) == 0xA0, "Node_982f20::worldPosA0 offset");
static_assert(offsetof(Marker_982f20, refCount20) == 0x20, "Marker_982f20::refCount20 offset");
static_assert(offsetof(Marker_982f20, state40) == 0x40, "Marker_982f20::state40 offset");
static_assert(offsetof(Marker_982f20, type44) == 0x44, "Marker_982f20::type44 offset");
static_assert(offsetof(Marker_982f20, node50) == 0x50, "Marker_982f20::node50 offset");
static_assert(offsetof(Visitor_982f20, best08) == 0x08, "Visitor_982f20::best08 offset");
static_assert(offsetof(Visitor_982f20, matchId10) == 0x10, "Visitor_982f20::matchId10 offset");
static_assert(offsetof(Visitor_982f20, camHolder20) == 0x20, "Visitor_982f20::camHolder20 offset");
static_assert(offsetof(Visitor_982f20, cursor28) == 0x28, "Visitor_982f20::cursor28 offset");
static_assert(offsetof(Visitor_982f20, bestDist30) == 0x30, "Visitor_982f20::bestDist30 offset");
static_assert(offsetof(Visitor_982f20, strictMatch34) == 0x34, "Visitor_982f20::strictMatch34 offset");
