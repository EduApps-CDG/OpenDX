// OpenDX DRI stub generator SHA-256: 91eed37d8d1616f18105666d3b3a04e6f275db79a3851eef7c46cd15629472fd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
