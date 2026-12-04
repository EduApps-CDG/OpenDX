#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Constructs a root layout validated by the device. */
Root::Root(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}

} // namespace odx::dri::d3d12::native
