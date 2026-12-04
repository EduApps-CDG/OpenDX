// OpenDX DRI stub generator SHA-256: e4ae1e1d12c952c24a55b67cb7c5f86e50276b6564fc18d0a24b95755cc337ba
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
