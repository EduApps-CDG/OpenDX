// OpenDX DRI stub generator SHA-256: 3eadcbe371ef56198d69b06de7e766526912ae7607d2654bddb034fac6b88002
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::CheckFeatureSupport. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
