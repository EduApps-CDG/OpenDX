// OpenDX DRI stub generator SHA-256: 76c6ebb45dd4f9a3a0f0060b26fc34b30e3a025f7ca0e15facf9c9ddb09e520a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
