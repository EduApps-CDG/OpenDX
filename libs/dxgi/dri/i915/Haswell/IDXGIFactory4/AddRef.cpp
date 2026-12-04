// OpenDX DRI stub generator SHA-256: c70201baae93906337146f854bb2f1f6cfaf012cb032cbf827dc8fb58edc7d7b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
