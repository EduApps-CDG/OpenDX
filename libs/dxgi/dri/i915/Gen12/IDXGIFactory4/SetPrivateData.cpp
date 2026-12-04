// OpenDX DRI stub generator SHA-256: ebc197ca8dc2c2731280d0cb01ba78d3ef92eb202d43382d79e656e553123ed2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Gen12
