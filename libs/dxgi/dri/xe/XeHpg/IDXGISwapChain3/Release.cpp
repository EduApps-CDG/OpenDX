// OpenDX DRI stub generator SHA-256: 04d06bfe2436271d990d88442bb5a6ace962582a76259a45367a5344e4b4f56a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
