// OpenDX DRI stub generator SHA-256: 085d5f7373834bec8634baede6d82e620a46580fc4c92a6ab1e457a41ab6da67
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
