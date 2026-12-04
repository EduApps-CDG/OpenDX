// OpenDX DRI stub generator SHA-256: 2e2f61163c52c4da662b91015625018454c1aca22743fd3d78f2166715c22afd
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
