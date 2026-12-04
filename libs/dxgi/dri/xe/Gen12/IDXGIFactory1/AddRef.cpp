// OpenDX DRI stub generator SHA-256: 8317cf2e2709fe40e44ecf79053a2284609fa1813c813af1f6ae9748645ac099
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory1::AddRef. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
