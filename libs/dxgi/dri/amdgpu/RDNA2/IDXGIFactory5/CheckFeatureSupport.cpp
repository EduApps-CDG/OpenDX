// OpenDX DRI stub generator SHA-256: c9d131fee360d5f4ae7277e8acbfa61538467081c59ed2a6aba583855f68d7c0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory5::CheckFeatureSupport. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
