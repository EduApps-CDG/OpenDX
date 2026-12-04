// OpenDX DRI stub generator SHA-256: d6cfef491760665b329b74346fcc185e0a469b932b369ea45972a8974c07abd2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain3::GetCurrentBackBufferIndex. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
