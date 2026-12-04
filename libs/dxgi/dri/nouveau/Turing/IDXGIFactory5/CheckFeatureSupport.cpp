// OpenDX DRI stub generator SHA-256: 946741b0c7d93d3fb8108f84fa4f0dd8e65888ad5ed7686fd82c23d236f98e7f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::CheckFeatureSupport. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::nouveau::Turing
