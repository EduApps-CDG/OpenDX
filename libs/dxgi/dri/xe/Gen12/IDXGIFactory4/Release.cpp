// OpenDX DRI stub generator SHA-256: ff20e381359099ae2ae30f2b1bcca34cc27ab46862cae127f9febf4489725110
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::Release. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
