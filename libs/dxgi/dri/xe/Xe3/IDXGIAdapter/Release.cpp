// OpenDX DRI stub generator SHA-256: e84631cdceac5afb142ea56008ba33308298ec13ed8b7f93abd06621166042ab
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
