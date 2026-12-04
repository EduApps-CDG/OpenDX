// OpenDX DRI stub generator SHA-256: 4e28c2b5d77ff7abf3d71cc7ee28acebe9d35a96eef3553f0402897e0b0cdf9e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapterStub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Gen12
