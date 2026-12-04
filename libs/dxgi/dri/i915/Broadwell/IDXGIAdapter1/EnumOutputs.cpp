// OpenDX DRI stub generator SHA-256: 9364987018ed303b7f5ec6e1d6525b6aac38b56ba02ab3477b812f09df7ae8a9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
