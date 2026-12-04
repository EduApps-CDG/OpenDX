// OpenDX DRI stub generator SHA-256: 35b1f84829b56324b713254af28d6b9344c4769157cb0a9ced196651b84d96d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
