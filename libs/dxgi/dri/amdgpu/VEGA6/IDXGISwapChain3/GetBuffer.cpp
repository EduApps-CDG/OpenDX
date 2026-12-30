// OpenDX DRI stub generator SHA-256: ab9d9c04666b0db62d136928544e7f6f910de2c32f8ba0da9e3059ae1b830534
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::GetBuffer. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
