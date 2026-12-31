// Source exposure: mixed (community declarations; an accepted project unit; the pinned image listing).
// Code origin: adapted from the accepted project unit named below; local views and names are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UpdateGeometry from reconstruction/gamebryo/nimain/BSDynamicTriShape_1533cc0.cpp at 1a06e34032e17116eb2a2498b491db2958b1913d (accepted project unit, MIT); renamed, given a community-bound property view and an entry base UpdateDownwardPass call from the pinned image listing.
// BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); empty direct-call base view, not a layout or vtable model
// UpdateDownwardPass, NiUpdateData, a_data, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); callee and argument names
// BSParticleShaderGeometry, BSParticleShaderProperty, BSParticleShaderEmitter, properties, particleEmitters, vertexCount, dataSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; partial target-bound views
// Function1533bf0, LockDynamicData, UnlockDynamicData, ResizeDynamicData, GetActiveCount, FillVertices: GUESS(low) STANDIN OBSERVED; local names for the compared function and its calls
// ParticleEmitterArray, entries, capacity, count, unk*: GUESS(low) OBSERVED; local storage names at listing offsets
#pragma once

#include <cstddef>
#include <cstdint>

class BSParticleShaderEmitter;

struct ParticleEmitterArray
{
    BSParticleShaderEmitter* entries;  // 00
    std::uint32_t capacity;            // 08
    std::uint32_t unk0C;               // 0C
    std::uint32_t count;               // 10
};

class BSParticleShaderProperty
{
public:
    std::uint32_t GetActiveCount();                        // callee at 0x15336e0
    void FillVertices(void* a_buffer, std::uint32_t a_count);  // callee at 0x1533870

    std::uint8_t unk00[0x150];          // 000
    ParticleEmitterArray particleEmitters;  // 150
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "particle emitter array offset");
static_assert(offsetof(ParticleEmitterArray, count) == 0x10, "particle emitter count offset");

class NiUpdateData;

class BSGeometry
{
public:
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // callee at 0xefc6e0
};

class BSParticleShaderGeometry : public BSGeometry
{
public:
    void ResizeDynamicData(std::uint32_t a_size);  // callee at 0xefd770
    void* LockDynamicData();                    // callee at 0xefd6b0
    void UnlockDynamicData();                   // callee at 0xefd710
    void Function1533bf0(NiUpdateData& a_data, std::uint32_t a_arg2);  // compared: 0x1533bf0

    std::uint8_t unk00[0x120];               // 000
    BSParticleShaderProperty* properties[2];  // 120
    std::uint8_t unk130[0x2A];               // 130
    std::uint16_t vertexCount;               // 15A
    std::uint8_t unk15C[0x14];               // 15C
    std::uint32_t dataSize;                  // 170
    std::uint8_t unk174[0xC];                // 174
};
static_assert(offsetof(BSParticleShaderGeometry, properties) == 0x120, "geometry properties offset");
static_assert(offsetof(BSParticleShaderGeometry, vertexCount) == 0x15A, "vertex count offset");
static_assert(offsetof(BSParticleShaderGeometry, dataSize) == 0x170, "dynamic data size offset");
