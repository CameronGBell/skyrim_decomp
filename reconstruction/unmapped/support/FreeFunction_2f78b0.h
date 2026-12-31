// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a recursive scene-node traversal toggling a flag on nodes matching a runtime type.
// Function2f78b0, Rtti_2f78b0, Obj_2f78b0, Node_2f78b0, Visitor_2f78b0, VisitResult_2f78b0, kContinue_2f78b0, kStop_2f78b0, kSkipChildren_2f78b0, g_rtti_2f78b0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Rtti_2f78b0 {
    const char* name00;
    const Rtti_2f78b0* parent08;
};

static_assert(offsetof(Rtti_2f78b0, parent08) == 0x08, "Rtti_2f78b0::parent08 offset");

struct Node_2f78b0;

struct Obj_2f78b0 {
    virtual ~Obj_2f78b0();
    virtual void Vfn08();
    virtual const Rtti_2f78b0* GetRTTI() const;
    virtual Node_2f78b0* AsNode();

    bool IsKindOf(const Rtti_2f78b0* a_rtti) const {
        for (const Rtti_2f78b0* cur = GetRTTI(); cur; cur = cur->parent08) {
            if (cur == a_rtti) {
                return true;
            }
        }
        return false;
    }
};

struct Node_2f78b0 : Obj_2f78b0 {
    std::uint8_t unk08[0xEC];
    std::uint32_t flagsF4;
    std::uint8_t unkF8[0x20];
    Obj_2f78b0** children118;
    std::uint16_t unk120;
    std::uint16_t childCount122;
};

static_assert(offsetof(Node_2f78b0, flagsF4) == 0xF4, "Node_2f78b0::flagsF4 offset");
static_assert(offsetof(Node_2f78b0, children118) == 0x118, "Node_2f78b0::children118 offset");
static_assert(offsetof(Node_2f78b0, childCount122) == 0x122, "Node_2f78b0::childCount122 offset");

extern const Rtti_2f78b0 g_rtti_2f78b0;

enum VisitResult_2f78b0 : std::uint32_t {
    kContinue_2f78b0 = 0,
    kStop_2f78b0 = 1,
    kSkipChildren_2f78b0 = 2
};

struct Visitor_2f78b0 {
    bool enable00;

    VisitResult_2f78b0 operator()(Node_2f78b0* a_node) const {
        VisitResult_2f78b0 res = kContinue_2f78b0;
        if (a_node->IsKindOf(&g_rtti_2f78b0)) {
            a_node->flagsF4 = enable00 ? (a_node->flagsF4 | 1u) : (a_node->flagsF4 & ~1u);
            res = kSkipChildren_2f78b0;
        }
        return res;
    }
};

VisitResult_2f78b0 Function2f78b0(Obj_2f78b0* a_obj, const Visitor_2f78b0* a_visitor);
