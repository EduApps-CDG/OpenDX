// OpenDX DRI stub generator SHA-256: 25fcbecb8e273b39015fccc6a59a9dea3aac3e92844fc5f25d3f719ebfa19244
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::CheckFeatureSupport. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::Gen12
