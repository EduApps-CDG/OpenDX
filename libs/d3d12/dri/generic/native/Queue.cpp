#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Ties the queue to a selected Xe adapter. */
Queue::Queue(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}

} // namespace odx::dri::d3d12::native
