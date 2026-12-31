// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// TextField_d95b70, Definition_d95b70, TextDocument_d95b70, Variable_d95b70, Environment_d95b70, Geometry_d95b70, GetEnvironment, GetVariable, Refresh, UpdateLayout, OnEvent, SetText, ReadVariable, SetGeometry, IsHtml, InitializeText, g_emptyText_d95b70: STANDIN GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/MovieActionQueue_d45490.h"

struct Definition_d95b70
{
    unsigned char unk00[0x60];
    GString initialText;
};
struct TextDocument_d95b70
{
    void Refresh();  // callee at 0xe4b740
};
struct Variable_d95b70
{
    unsigned char unk00[0x18];
    unsigned size;
};
struct Environment_d95b70
{
    bool GetVariable(Variable_d95b70**, GASValue*, unsigned, GASObject**, GASObject**, unsigned);  // callee at 0xd27e80
};
struct Geometry_d95b70
{
    int x;
    int y;
    double xScale;
    double yScale;
    double rotation;
    struct Matrix
    {
        Matrix();  // callee at 0xd03aa0
        float first[3];
        float second[3];
    } matrix;
    double z;
    double zScale;
    double xRotation;
    double yRotation;

    // Default to an unrotated field at full scale.
    inline Geometry_d95b70()
    {
        x = y = 0;
        xScale = yScale = zScale = 100.0;
        z = rotation = xRotation = yRotation = 0.0;
    }
};
struct TextField_d95b70
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual Environment_d95b70* GetEnvironment();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void OnEvent(const GFxEventId&);
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void SetText(const char*, bool, bool);

    unsigned char unk08[0xD0];
    Geometry_d95b70* geometry;
    unsigned char unkE0[0x30];
    Definition_d95b70* definition;
    TextDocument_d95b70* document;
    unsigned char unk120[0x18];
    Variable_d95b70* variable;
    unsigned char unk140[0x20];
    unsigned char flags;

    void UpdateLayout();  // callee at 0xd9e690
    bool ReadVariable();  // callee at 0xd9e210
    void SetGeometry(const Geometry_d95b70&, bool);  // callee at 0xd9e080
    void InitializeText();
    // Check the text mode bit of this field.
    inline bool IsHtml() const { return (flags >> 1) & 1; }
};
static_assert(offsetof(TextField_d95b70, flags) == 0x160, "text mode flags");
static_assert(offsetof(TextField_d95b70, variable) == 0x138, "variable");

extern const char g_emptyText_d95b70[];
