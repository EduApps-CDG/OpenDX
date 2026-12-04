// OpenDX DRI stub generator SHA-256: 1f109ce0b1d7f294abd53972841daeb2b80508ec80189ee659aba49bcaae1554
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
