// OpenDX DRI stub generator SHA-256: a0c594561484500641279b6e5b92c169729bf9ef592be9a38c6e0ad0208e9a4b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
