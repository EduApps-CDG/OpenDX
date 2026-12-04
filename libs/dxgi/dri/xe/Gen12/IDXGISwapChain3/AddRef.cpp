// OpenDX DRI stub generator SHA-256: c715f85b3d40274e4eaca594c9ad9f9d3e4b70a5458181e0c523282a8a82d56c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::AddRef. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
