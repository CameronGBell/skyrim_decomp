// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSParticleArrayAttach: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleArrayStorage, ParticleArrayCount, ParticleArray, ParticleCollectorBase, ParticleCollector, ParticleCallbackScope, ParticleCallbackRef, ParticleTargetNode, ParticleSourceRoot, ParticleSourceOwner, ParticleAttachInput, AttachParticles, Traverse, GetRoot, Finish, VSlot01, Dealloc, Clear, data, size, particles, collector, root, source, target, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ParticleArrayStorage
{
public:
    ParticleArrayStorage();
    ~ParticleArrayStorage();

    void Dealloc();

    void** data;               // 00
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ParticleArrayStorage) == 0x10, "ParticleArrayStorage size");

class ParticleArrayCount
{
public:
    ParticleArrayCount();
    ~ParticleArrayCount();

    std::uint32_t size;  // 00
};
static_assert(sizeof(ParticleArrayCount) == 0x04, "ParticleArrayCount size");

class ParticleArray : public ParticleArrayStorage, public ParticleArrayCount
{
public:
    ~ParticleArray()
    {
        Clear();
    }

    void Clear()
    {
        if (data != nullptr) {
            Dealloc();
            size = 0;
        }
    }
};
static_assert(offsetof(ParticleArray, data) == 0x00, "ParticleArray::data offset");
static_assert(offsetof(ParticleArray, size) == 0x10, "ParticleArray::size offset");

class ParticleCollectorBase
{
public:
    virtual ~ParticleCollectorBase() {}
    virtual void VSlot01();
    virtual void Finish();
};
static_assert(sizeof(ParticleCollectorBase) == 0x08, "ParticleCollectorBase size");

class ParticleCollector : public ParticleCollectorBase
{
public:
    ~ParticleCollector() override
    {
        for (std::uint32_t i = 0; i < particles.size; ++i) {
            particles.data[i] = nullptr;
        }
        particles.Clear();
    }

    ParticleArray particles;  // 08
};
static_assert(offsetof(ParticleCollector, particles) == 0x08, "ParticleCollector::particles offset");

struct ParticleCallbackScope
{
    explicit ParticleCallbackScope(ParticleCollector* a_collector)
        : collector(a_collector)
    {
    }

    ~ParticleCallbackScope()
    {
        collector->Finish();
    }

    ParticleCollector* collector;  // 00
};
static_assert(sizeof(ParticleCallbackScope) == 0x08, "ParticleCallbackScope size");

struct ParticleCallbackRef
{
    ParticleCollector* collector;  // 00
};
static_assert(sizeof(ParticleCallbackRef) == 0x08, "ParticleCallbackRef size");

class ParticleTargetNode
{
public:
    void Traverse(ParticleCallbackScope* a_callback);
};

class ParticleSourceRoot
{
public:
    void Traverse(ParticleCallbackRef* a_callback);
};

struct ParticleSourceOwner
{
    ParticleSourceRoot* GetRoot() const { return root; }

    std::uint8_t unk00[0x30];  // 00
    ParticleSourceRoot* root;  // 30
};
static_assert(offsetof(ParticleSourceOwner, root) == 0x30, "ParticleSourceOwner::root offset");

struct ParticleAttachInput
{
    std::uint8_t unk00[0x08];     // 00
    ParticleSourceOwner* source;  // 08
    ParticleTargetNode* target;   // 10
};
static_assert(offsetof(ParticleAttachInput, source) == 0x08, "ParticleAttachInput::source offset");
static_assert(offsetof(ParticleAttachInput, target) == 0x10, "ParticleAttachInput::target offset");

class BGSParticleArrayAttach
{
public:
    bool AttachParticles(ParticleAttachInput& a_input);  // compared: 0x1f6840
};
