// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::sub_14083BF40: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterActionHeap, initialize, requestMemory, g_CharacterActionHeap, g_CharacterActionHeapState, CharacterActionAllocated, operator new, CharacterPosition, x, y, z, space, CharacterActionTarget, unknown00, transform, CharacterActionBase, unknown08, CharacterAction, CharacterActionData, create, slot1, slot2, slot3, slot4, pending, unknown40, position, duration, prepare, finish, target, characterActionPosition, CharacterApplyTransform, g_characterActionDuration, g_characterActionFactor, radiansPerDegree: GUESS(low)
#pragma once

#include <cstddef>

struct CharacterActionHeap
{
    void initialize(unsigned*);
    void* requestMemory(std::size_t, unsigned, bool);
};

extern CharacterActionHeap g_CharacterActionHeap;
extern unsigned g_CharacterActionHeapState;

struct CharacterActionAllocated
{
    static void* operator new(std::size_t size)
    {
        if (g_CharacterActionHeapState != 2) {
            g_CharacterActionHeap.initialize(&g_CharacterActionHeapState);
        }
        return g_CharacterActionHeap.requestMemory(size, 0, false);
    }
};

struct CharacterPosition
{
    float x, y, z;
    void* space;
};

struct CharacterActionTarget
{
    unsigned char unknown00[0x48];
    float transform[3];
};

class Character;

struct CharacterActionBase : CharacterActionAllocated
{
    explicit CharacterActionBase(Character*);
    virtual ~CharacterActionBase();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual CharacterActionTarget* target();
    void prepare();
    void finish(unsigned);
    unsigned char unknown08[0x30];
};

struct CharacterActionData
{
    CharacterActionData(const CharacterPosition& source, float time)
        : pending(nullptr), position{source.x, source.y, source.z, source.space}, duration(time)
    {}

    void* pending;
    // NOTE: The field at 0x40 is outside the initialized action state.
    unsigned char unknown40[8];
    CharacterPosition position;
    float duration;
};

struct CharacterAction : CharacterActionBase, CharacterActionData
{
    CharacterAction(Character* owner, const CharacterActionData& data)
        : CharacterActionBase(owner), CharacterActionData(data.position, data.duration)
    {}

    static CharacterAction* create(Character* owner, const CharacterPosition& source, float time)
    {
        CharacterActionData data(source, time);
        return new CharacterAction(owner, data);
    }
};

static_assert(sizeof(CharacterAction) == 0x68, "Action size");

extern const float g_characterActionDuration;
extern float g_characterActionFactor;
void CharacterApplyTransform(float*, const void*, float, bool);

class Character
{
public:
    CharacterPosition characterActionPosition();
    CharacterAction* sub_14083BF40(const void* input, unsigned mode);
};
