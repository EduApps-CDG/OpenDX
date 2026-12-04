// OpenDX DRI stub generator SHA-256: fa12e5c1810c019d4795da585fe908f7ac1822a2463a5fd66ff6f622499fc36d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
