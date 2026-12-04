// OpenDX DRI stub generator SHA-256: b72b0b7b88c8b9a943b5f3a899198853a5c51da7bb94c7cf39c3498a32b3955a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::CheckFeatureSupport(native, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::Xe2
