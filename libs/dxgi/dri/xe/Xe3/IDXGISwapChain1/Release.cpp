// OpenDX DRI stub generator SHA-256: 10a91740ab27f55334d5a67135836cf10d5af0920664c4342962ccedc03f7b30
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
