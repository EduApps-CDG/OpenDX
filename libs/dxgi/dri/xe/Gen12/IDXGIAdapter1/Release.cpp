// OpenDX DRI stub generator SHA-256: 8ac6ce8b1a6acdaa630d1b4e16c8bf18019d29534582b3c42a0414c3d557e494
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::Release. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
