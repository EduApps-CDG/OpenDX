// OpenDX DRI stub generator SHA-256: 35093b94adea7afc367eff6b763fe50ad088f30b81dd1c89f8a90fcfe6493dd8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::IsCurrent. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
