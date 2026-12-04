// OpenDX DRI stub generator SHA-256: 0737a8400365d3fae2fcfb5adc9b430a5611fbe6c7e62baacb41b4434a9bd190
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::Release. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
