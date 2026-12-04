// OpenDX DRI stub generator SHA-256: 060685dc530858ba5b5e6a9c48f9e17fc0ccb298306c0f3fb1dffae113b8645e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
