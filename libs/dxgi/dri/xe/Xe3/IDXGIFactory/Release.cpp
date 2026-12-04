// OpenDX DRI stub generator SHA-256: 9991321b090c740e988760c39b1f60a0402d3797808dbc34be91d26cb0e7f501
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
