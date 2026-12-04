// OpenDX DRI stub generator SHA-256: d0b6ab3aedf795804e7332529461040a9bebac60a4f74b2adb4baf6a17159c5d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
