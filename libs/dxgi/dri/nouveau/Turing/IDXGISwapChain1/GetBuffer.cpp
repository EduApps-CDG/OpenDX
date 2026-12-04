// OpenDX DRI stub generator SHA-256: 05d26477b3cd4d0e7062b1a1dfa138f8f5b25871cdce8f8fade7ebe50c9d4e99
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain1::GetBuffer. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Turing
