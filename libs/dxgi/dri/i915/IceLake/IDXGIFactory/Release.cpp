// OpenDX DRI stub generator SHA-256: 22a74773d26fe489f3b7150c8131fd20192bd0517c635b580aec44140a08a2dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
