// OpenDX DRI stub generator SHA-256: ec5576720e9cd9740fc27331f4be3725f5dfd5fd12e7489cfc09505970100989
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Broadwell
