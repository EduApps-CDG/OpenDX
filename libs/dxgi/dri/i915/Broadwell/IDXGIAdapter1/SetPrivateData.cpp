// OpenDX DRI stub generator SHA-256: 0893d19cbf081f86cfa057aeb20810d66912554b3cd4742c8b9ce3752d924499
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Broadwell
