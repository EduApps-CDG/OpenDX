// OpenDX DRI stub generator SHA-256: c53ab22db7dec752092179ccdae2eb6d0f82837fa19946b7d14885e73c3f5552
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain3::GetBuffer. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Turing
