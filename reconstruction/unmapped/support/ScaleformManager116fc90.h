// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ScaleformManager116fc90, ScaleformSingleton116fc90, g_instance369b060, unk00, loader, renderer, imageLoader, unk20, fontConfig, RendererView116fc90, Lock1009cf0, Unlock1009d10, g_renderer3331f40, Loader116fc90, Slot00, ScaleformRenderer116fc90, impl, CountedNTS116fc90, Counted116fc90, Releasecf3270, Releasecf3250, CountedPtr116fc90, object, Reset, Text10d6a0, unk08, ShutDown117e350, Heap116fc90, g_heap333bca8: GUESS(low) STANDIN; the owner is probably BSScaleformManager, of which the merged headers have only smaller views
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// The engine renderer; it has a lock of its own.
class RendererView116fc90
{
public:
    void Lock1009cf0();    // callee at 0x1009cf0
    void Unlock1009d10();  // callee at 0x1009d10
};

extern RendererView116fc90 g_renderer3331f40;

class Loader116fc90
{
public:
    virtual void Slot00();     // 00
    virtual ~Loader116fc90();  // 01
};

class ScaleformRenderer116fc90
{
public:
    ~ScaleformRenderer116fc90();  // callee at 0x117bd20

    void* impl;  // 00
};
static_assert(sizeof(ScaleformRenderer116fc90) == 0x8, "ScaleformRenderer116fc90 size");

// Two kinds of counted objects, one of them counted without locking.
class CountedNTS116fc90
{
public:
    void Release();  // callee at 0xcf3270
};

class Counted116fc90
{
public:
    void Release();  // callee at 0xcf3250
};

// Holds one reference.
template <class T>
class CountedPtr116fc90
{
public:
    ~CountedPtr116fc90()
    {
        if (object) {
            object->Release();
        }
    }

    // Gives the reference back.
    void Reset()
    {
        if (object) {
            object->Release();
        }
        object = nullptr;
    }

    T* object;  // 00
};

class Text10d6a0
{
public:
    ~Text10d6a0();  // callee at 0x10d6a0

    char*         text;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Text10d6a0) == 0x10, "Text10d6a0 size");

class Heap116fc90
{
public:
    virtual ~Heap116fc90();  // 00
};

extern Heap116fc90* g_heap333bca8;

void ShutDown117e350();  // callee at 0x117e350

class ScaleformManager116fc90;
extern ScaleformManager116fc90* g_instance369b060;

// Forgets the only instance when that one ends.
class ScaleformSingleton116fc90
{
public:
    ~ScaleformSingleton116fc90() { g_instance369b060 = nullptr; }

    std::uint64_t unk00;  // 00
};

class ScaleformManager116fc90 : public ScaleformSingleton116fc90
{
public:
    ~ScaleformManager116fc90();  // compared: 0x116fc90

    Loader116fc90*                       loader;       // 08
    ScaleformRenderer116fc90*            renderer;     // 10
    CountedPtr116fc90<CountedNTS116fc90> imageLoader;  // 18
    CountedPtr116fc90<Counted116fc90>    unk20;        // 20
    Text10d6a0                           fontConfig;   // 28
};
static_assert(offsetof(ScaleformManager116fc90, loader) == 0x8, "loader offset");
static_assert(sizeof(ScaleformManager116fc90) == 0x38, "ScaleformManager116fc90 size");
