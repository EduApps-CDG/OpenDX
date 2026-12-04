// OpenDX DRI stub generator SHA-256: 5646c1b61d101d76e9e3d606ab431900f45f5c5b63ac9eaf841efb400baafeab
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::CheckFeatureSupport(native, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::Xe3p
