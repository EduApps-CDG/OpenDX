// OpenDX DRI stub generator SHA-256: 80a0b2c12217cd1f5646872a45055b5a9a043f79b634cbe8e7aa5042d914c1dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
