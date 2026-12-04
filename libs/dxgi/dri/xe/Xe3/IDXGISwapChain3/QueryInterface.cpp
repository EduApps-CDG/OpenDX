// OpenDX DRI stub generator SHA-256: 2f9fb7622d0b9a2f99e2c4a4a34380d4078853044f52104b8022c44ee2a91ffb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain3Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
