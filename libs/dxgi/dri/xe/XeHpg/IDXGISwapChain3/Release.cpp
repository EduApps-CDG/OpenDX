// OpenDX DRI stub generator SHA-256: 8a28ceda08c83d6fb1e02cd368eed1aef26f953c757f79f06fb18877f80fed59
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
