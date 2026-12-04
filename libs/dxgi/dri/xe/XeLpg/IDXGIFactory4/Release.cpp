// OpenDX DRI stub generator SHA-256: 72790324de2ebe2b7d812ba78ef8fab5e1c43fc3d3efca188066bce226a91abc
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
