// OpenDX DRI stub generator SHA-256: 1f8cffd2c188211ac73965a51376aa29d86f279f4131c4359c42bb108c700b43
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
