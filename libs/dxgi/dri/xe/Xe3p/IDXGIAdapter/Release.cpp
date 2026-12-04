// OpenDX DRI stub generator SHA-256: fdafabc6dcc36be905ab0b2ec82274c754e6e33083c0c5cc96a00e47191a3684
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
