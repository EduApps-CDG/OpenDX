// OpenDX DRI stub generator SHA-256: b53e4dd5cc1618458b9106d2e2c87174c68c81ac99926d9d5b32087b9ae071f7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
