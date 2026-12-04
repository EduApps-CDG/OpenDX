#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Associates reusable recording storage with one native device. */
Allocator::Allocator(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}

} // namespace odx::dri::d3d12::native
