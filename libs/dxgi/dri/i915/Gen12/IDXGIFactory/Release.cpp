// OpenDX DRI stub generator SHA-256: e8ef37868783943ea148bbcb21e842d266f756e742d69cd23cc53bd966313336
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
