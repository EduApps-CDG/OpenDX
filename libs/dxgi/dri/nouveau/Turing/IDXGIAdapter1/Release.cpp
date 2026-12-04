// OpenDX DRI stub generator SHA-256: afb6cdf00540ec0bd2715c1a4bc5cfc5e1ffb6152636b8c5c1e856bdec63483a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter1::Release. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
