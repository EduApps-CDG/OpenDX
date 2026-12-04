// OpenDX DRI stub generator SHA-256: 4ea770971113951f02b6f727268f4f85745f823cb0911c17fc64d887e409fadb
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
