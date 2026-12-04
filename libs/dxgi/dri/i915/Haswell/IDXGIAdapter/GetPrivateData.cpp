// OpenDX DRI stub generator SHA-256: ef85edf9ee715bf8693476e957d713e3298c9dfe01ea6ab93325e5e4078fc283
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Haswell
