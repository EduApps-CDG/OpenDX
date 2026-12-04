// OpenDX DRI stub generator SHA-256: 9d8bd89bbd7be37e614748b4c98e3b879c95641855b3099283d64fa7efdf4ae3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
