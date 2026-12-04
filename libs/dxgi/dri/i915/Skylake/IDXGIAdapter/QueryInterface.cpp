// OpenDX DRI stub generator SHA-256: 181dd39176c98683a4587ba4f6cc8b5f8a0553962aea2524f500ad81f998ec0c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
