// OpenDX DRI stub generator SHA-256: 7ca7552dd177d8d1baf136b47e4d3543e3997faa48b2dd3636b1efa2e609d93b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
