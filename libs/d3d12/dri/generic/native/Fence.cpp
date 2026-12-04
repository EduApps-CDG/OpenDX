#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Initializes a timeline value that needs no GPU work. */
Fence::Fence(std::shared_ptr<State> owner, UINT64 value) : Object(generationFor(owner->adapter)), owner(std::move(owner)), value(value) {}

} // namespace odx::dri::d3d12::native
