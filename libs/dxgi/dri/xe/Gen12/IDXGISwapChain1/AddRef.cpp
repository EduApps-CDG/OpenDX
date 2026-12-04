// OpenDX DRI stub generator SHA-256: 117b4a545c48d84d9a38055e4f1347641bc5036fa9a84bb442f228c14c58a193
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain1::AddRef. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
