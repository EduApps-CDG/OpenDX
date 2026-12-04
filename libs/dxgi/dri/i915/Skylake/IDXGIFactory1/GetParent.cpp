// OpenDX DRI stub generator SHA-256: 3408db19771080a072a63b50eb4566f735eee5ac8b51b12b18381ec8cc7c3534
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
