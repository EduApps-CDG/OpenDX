// OpenDX DRI stub generator SHA-256: 52d2fb31a020d1957eaeb68b9fe3e115f1240be5e1033b1331a9fbb6e430bcf8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory1::Release. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
