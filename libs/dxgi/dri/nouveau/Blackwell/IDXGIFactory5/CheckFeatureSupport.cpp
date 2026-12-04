// OpenDX DRI stub generator SHA-256: 5dcd8b99530124fe3ef8954eb2d15c14e0b9d887ff904d1cdd4f8555f34308b8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::CheckFeatureSupport(native, feature, data, size);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
