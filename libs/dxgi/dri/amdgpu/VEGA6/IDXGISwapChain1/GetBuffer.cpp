// OpenDX DRI stub generator SHA-256: 2e1bdd9715b945aa026feb459823f9e59c5014cdfc788dc950697c4323ab0d8a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain1::GetBuffer. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
