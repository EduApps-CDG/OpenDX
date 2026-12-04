// OpenDX DRI stub generator SHA-256: 98a113f959feed9f646a1d4eff7219c262173c34ba7c1af4e787b955e78db9cc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain1::GetBuffer. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
