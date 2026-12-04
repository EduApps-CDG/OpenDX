// OpenDX DRI stub generator SHA-256: bc747ae1c650cc3473a08a789173798f0df702a3cf7893cd7e57d998f1d46c9f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
