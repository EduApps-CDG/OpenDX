// OpenDX DRI stub generator SHA-256: b702079fb9148902696f7a82038c9133798d1ccaa833571e0767591e81e699be
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter::Release. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
