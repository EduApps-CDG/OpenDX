// OpenDX DRI stub generator SHA-256: 5e40a38584e7864842908a4de28a388ee6efcb5969d9ed1d4dd86b2a524d3142
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
