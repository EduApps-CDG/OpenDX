#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Opens the initial recording against a valid device and allocator. */
List::List(std::shared_ptr<State> owner, Allocator* allocator, Pipeline* pipeline)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), allocator(allocator), pipeline(pipeline), generation(allocator->generation) {
        commands.reserve(8);
    }

} // namespace odx::dri::d3d12::native
