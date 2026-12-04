// OpenDX DRI stub generator SHA-256: 37ff5236a2575ae4aa6fbed629fc0ef4eeed93567b650a55bec058857b4fe7b4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Skylake
