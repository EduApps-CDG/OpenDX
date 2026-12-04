// OpenDX DRI stub generator SHA-256: b666182784af887ba642cae77d980fe3ccd1783c6a6b42963c5d903e489f738c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake
