// OpenDX DRI stub generator SHA-256: 3fa8a7e7a9514e1628974f5a11e95e52c60ccceda7e460b46ccbb0af2eef9b7d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
