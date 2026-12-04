// OpenDX DRI stub generator SHA-256: ed7a15efe77b6aa57a30b4a7ba0f99146483611e233a66f7abcc2e9a5c800aaf
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
