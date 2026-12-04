// OpenDX DRI stub generator SHA-256: 8d0c156999f3b6072920adc339ede85c5927a1e79d77fc32bee14fa09b2e1ff0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::IsCurrent. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
