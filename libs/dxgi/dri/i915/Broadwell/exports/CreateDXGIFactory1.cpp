// OpenDX DRI stub generator SHA-256: 59abb2ee6a4abf05d4e91885cd61d4f37f09ea0b576ca3bd947a01b531f3e61e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::Broadwell
