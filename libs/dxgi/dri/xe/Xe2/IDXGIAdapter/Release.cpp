// OpenDX DRI stub generator SHA-256: 41dfe3859268b25269100d9b340260ae546ff882c91951e3f76a6379d86408ce
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
