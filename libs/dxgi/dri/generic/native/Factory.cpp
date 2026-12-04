#include "detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Captures the current adapter ordering independently of enumerated COM objects. */
Factory::Factory() : adapters(discover()) {}

} // namespace odx::dri::dxgi::native
