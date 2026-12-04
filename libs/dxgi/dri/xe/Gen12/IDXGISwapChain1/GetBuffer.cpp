// OpenDX DRI stub generator SHA-256: bd3162eeb69516f42b31f8024048f411d6d2fceece39ecb66ee5a465b1b16e68
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain1::GetBuffer. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::Gen12
