// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkMouseSpringAction: CRASHLOGGER_PDB(59818@2026.10.24)
// MouseSpringMemGuard, MouseSpringStream, MouseSpringErrorHandler, MouseSpringStepInfo, MouseSpringWorld, MouseSpringRigidBody, MouseSpringBodyWrapper, UpdateAction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_mouseSpringTlsCategory;
extern const char g_mouseSpringWarning[];
extern const char g_mouseSpringSourceFile[];

struct MouseSpringMemGuard {
    std::uint32_t saved00;

    explicit MouseSpringMemGuard(std::uint32_t a_category) {
        saved00 = g_mouseSpringTlsCategory;
        g_mouseSpringTlsCategory = a_category;
    }

    ~MouseSpringMemGuard() {
        g_mouseSpringTlsCategory = saved00;
    }
};

struct MouseSpringStream {
    std::uint8_t unk00[0x18];

    MouseSpringStream(char* a_buffer, std::int32_t a_size, bool a_flag);
    ~MouseSpringStream();
    void Append(const char* a_text);
};
static_assert(sizeof(MouseSpringStream) == 0x18, "MouseSpringStream size");

struct MouseSpringErrorHandler {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void ReportMessage(std::int32_t a_type, std::int32_t a_id, const char* a_message, const char* a_file, std::int32_t a_line);
};

extern MouseSpringErrorHandler* g_mouseSpringErrorHandler;

struct MouseSpringStepInfo {
    std::uint8_t unk00[0xC6E0];
    std::uint32_t stepCountC6E0;
};
static_assert(offsetof(MouseSpringStepInfo, stepCountC6E0) == 0xC6E0, "MouseSpringStepInfo::stepCountC6E0 offset");

class MouseSpringWorld {
public:
    std::uint8_t unk08[0x18];
    std::uint8_t flags20;

    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void* GetActiveContext();
    virtual void VFunc28();
    virtual void PrepareStep(MouseSpringStepInfo* a_stepInfo);
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void FinishStep(MouseSpringStepInfo* a_stepInfo);
};
static_assert(offsetof(MouseSpringWorld, flags20) == 0x20, "MouseSpringWorld::flags20 offset");

struct MouseSpringRigidBody {
    std::uint8_t unk00[0x18];
    MouseSpringWorld* world18;

    MouseSpringWorld* GetWorld() const { return world18; }
};
static_assert(offsetof(MouseSpringRigidBody, world18) == 0x18, "MouseSpringRigidBody::world18 offset");

struct MouseSpringBodyWrapper {
    std::uint8_t unk00[0x30];
    MouseSpringRigidBody* rigidBody30;

    MouseSpringRigidBody* GetRigidBody() const { return rigidBody30; }
};
static_assert(offsetof(MouseSpringBodyWrapper, rigidBody30) == 0x30, "MouseSpringBodyWrapper::rigidBody30 offset");

class bhkMouseSpringAction {
public:
    std::uint8_t unk00[0x10];
    MouseSpringBodyWrapper* body10;

    void UpdateAction(MouseSpringStepInfo* a_stepInfo);
};
static_assert(offsetof(bhkMouseSpringAction, body10) == 0x10, "bhkMouseSpringAction::body10 offset");
