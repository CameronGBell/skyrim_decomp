// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform bounds query that initializes an identity 2D matrix, probes four state bounds in reverse order (3..0) for the first non-empty rectangle, and falls back to default bounds.
// Functiondd8120, InitMatrix_dd8120, Rect_dd8120, Matrix_dd8120, Obj_dd8120, GetBounds, GetDefaultBounds, GetStateBounds, IsEmpty: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect_dd8120 {
    Rect_dd8120() {}

    Rect_dd8120(const Rect_dd8120& a_rhs)
        : left(a_rhs.left), top(a_rhs.top), right(a_rhs.right), bottom(a_rhs.bottom) {}

    Rect_dd8120& operator=(const Rect_dd8120& a_rhs) {
        left = a_rhs.left;
        top = a_rhs.top;
        right = a_rhs.right;
        bottom = a_rhs.bottom;
        return *this;
    }

    bool IsEmpty() const {
        return right == left && bottom == top;
    }

    float left;
    float top;
    float right;
    float bottom;
};

static_assert(offsetof(Rect_dd8120, top) == 0x04, "Rect_dd8120::top offset");
static_assert(offsetof(Rect_dd8120, right) == 0x08, "Rect_dd8120::right offset");
static_assert(offsetof(Rect_dd8120, bottom) == 0x0C, "Rect_dd8120::bottom offset");
static_assert(sizeof(Rect_dd8120) == 0x10, "Rect_dd8120 size");

struct Matrix_dd8120 {
    float m[2][3];
};

static_assert(sizeof(Matrix_dd8120) == 0x18, "Matrix_dd8120 size");

void InitMatrix_dd8120(Matrix_dd8120* a_mat);

struct Obj_dd8120 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual Rect_dd8120 GetDefaultBounds(const Matrix_dd8120& a_mat) const;
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual Rect_dd8120 GetStateBounds(const Matrix_dd8120& a_mat, std::int32_t a_state) const;

    Rect_dd8120 GetBounds() const;
};
