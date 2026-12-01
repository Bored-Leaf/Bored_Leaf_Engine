#include "job_scheduler.hpp"
#include "event_bus.hpp"

#include "ble_engine_core.hpp"
#include "ble_logger.hpp"

// NEXT: Make ECS.
// NEXT: Event-bus header only.
// NEXT: Google Tests in each of the 3 to make look more professional.
// NEXT: Add -fno-exceptions flag to event-bus/job-scheduler through this project, ecs already has 
// the -fno-exceptions flag.
// NEXT: Figure out a way to not have all engine compile flags bleed to libraries as could cause
// warning clutter and issues, such as the compiler warning for event_bus.hpp. But still have option to add to libraries, think somewhere in CMakeLists.txt
// can add flags for specific libraries with add_subdirectory?
// NEXT: Wire up job_scheduler/EventBus/ECS don't know how going to wire them up though just yet. Test with 
// a standalone project, design the sdk, mostly because don't know how the ecs and event-bus header
// stuff works yet.
// Need to do all these these before window and input system

namespace ble::engine_core {
    struct EngineCore::Impl {

    };

    EngineCore::EngineCore() : impl(std::make_unique<Impl>()) { }
    EngineCore::~EngineCore() = default;

    // Initialises all systems for use
    void EngineCore::initialise() {
        ble::logger::init();
        ble::logger::log(ble::logger::Level::Status, "EngineCore Initialised");
    }

    // Shutsdown all systems
    void EngineCore::shutdown() {
        ble::logger::shutdown();
        ble::logger::log(ble::logger::Level::Status, "EngineCore Shutdown");
    }
}