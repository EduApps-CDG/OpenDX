// OpenDX DRI stub generator SHA-256: eb3c281f958cc083e0da52e1c593c9d4df413c60c7dd22680c5ca688a6b7927e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::GetCurrentBackBufferIndex. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
