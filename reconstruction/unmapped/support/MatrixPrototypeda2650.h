// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: the callee views and the empty function references are adapted from the merged Ownerdb0180_db0180.h and thirdparty/scaleform/GASObjectProto_d11370.h; the split into an object and its prototype link follows this project's own reconstruction of 0xde0410, which was not merged when this was written; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemberFlagsda2650, ScriptObjectda2650, FunctionReferenceda2650, PrototypeLinkda2650, ScriptPrototypeda2650, GASNameFunction, SetPrototype, Connect_d13210, AddFunctions_d13360, bits, function, flags, unk08, unk20, unk38: GUESS(low) STANDIN; the classes have no names in the image
// MatrixObjectda2650, MatrixPrototypeda2650, g_functions_1a30c90: GUESS(low) STANDIN; the names in its function table are those of a transformation matrix
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerdb0180_db0180.h"

struct GASNameFunction;

// The property flags that a member is added with.
struct MemberFlagsda2650
{
    explicit MemberFlagsda2650(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};
static_assert(sizeof(MemberFlagsda2650) == 0x1, "MemberFlagsda2650 size");

// A script object with its prototype set. The merged GASObject has the same bases and size, but no constructor.
class ScriptObjectda2650 : public GASRefCountBase, public GASObjectInterface
{
public:
    explicit ScriptObjectda2650(GASStringContext* a_context);  // callee at 0xd10ff0, declared only
    ~ScriptObjectda2650() override;

    // Replaces the prototype through the merged declaration of the callee, which has its own view of this base.
    void SetPrototype(GASStringContext* a_context, GASObject* a_prototype)
    {
        reinterpret_cast<Basedb0180_1*>(static_cast<GASObjectInterface*>(this))->Calleecf8630(a_context, a_prototype);
    }

    std::uint64_t unk38[6];  // 38
};
static_assert(offsetof(ScriptObjectda2650, unk38) == 0x38, "ScriptObjectda2650::unk38 offset");
static_assert(sizeof(ScriptObjectda2650) == 0x68, "ScriptObjectda2650 size");

// A reference to a script function, empty at first.
struct FunctionReferenceda2650
{
    FunctionReferenceda2650()
    {
        flags = 0;
        function = nullptr;
        unk08 = nullptr;
    }

    void* function;      // 00
    void* unk08;         // 08
    std::uint8_t flags;  // 10
};
static_assert(sizeof(FunctionReferenceda2650) == 0x18, "FunctionReferenceda2650 size");

// The third base of an object that serves as a prototype.
class PrototypeLinkda2650
{
public:
    PrototypeLinkda2650() : unk38(nullptr) {}
    virtual ~PrototypeLinkda2650();

    // Ties a prototype and its constructor function to each other; callee at 0xd13210, declared only.
    void Connect_d13210(ScriptObjectda2650* a_prototype, GASStringContext* a_context,
        const FunctionReferenceda2650& a_constructor);

    // Adds the functions of a table to a prototype; callee at 0xd13360, declared only.
    void AddFunctions_d13360(ScriptObjectda2650* a_prototype, GASStringContext* a_context,
        const GASNameFunction* a_functions, const MemberFlagsda2650& a_flags);

    FunctionReferenceda2650 unk08;  // 08
    FunctionReferenceda2650 unk20;  // 20
    void* unk38;                    // 38
};
static_assert(sizeof(PrototypeLinkda2650) == 0x40, "PrototypeLinkda2650 size");

// An object of a script class that is also the prototype of that class.
template <class Object>
class ScriptPrototypeda2650 : public Object, public PrototypeLinkda2650
{
public:
    ScriptPrototypeda2650(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor) :
        Object(a_context, a_prototype)
    {
        Connect_d13210(this, a_context, a_constructor);
    }
    ~ScriptPrototypeda2650() override;
};

// The functions of this class's prototype.
extern const GASNameFunction g_functions_1a30c90[];

// The script object of a transformation matrix; it adds no members to the common script object.
class MatrixObjectda2650 : public ScriptObjectda2650
{
public:
    MatrixObjectda2650(GASStringContext* a_context, GASObject* a_prototype) :
        ScriptObjectda2650(a_context)
    {
        SetPrototype(a_context, a_prototype);
    }
    ~MatrixObjectda2650() override;
};

// The prototype object of that class.
class MatrixPrototypeda2650 : public ScriptPrototypeda2650<MatrixObjectda2650>
{
public:
    MatrixPrototypeda2650(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xda2650
    ~MatrixPrototypeda2650() override;
};
static_assert(sizeof(MatrixPrototypeda2650) == 0xA8, "MatrixPrototypeda2650 size");
