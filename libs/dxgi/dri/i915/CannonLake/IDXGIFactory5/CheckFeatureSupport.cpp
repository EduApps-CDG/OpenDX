// OpenDX DRI stub generator SHA-256: f7d897d7003bac9592f613628c6e211f53d1e2f99ec070ea470e7af52609746e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::CheckFeatureSupport(native, feature, data, size);
}

} // namespace odx::dri::dxgi::i915::CannonLake
