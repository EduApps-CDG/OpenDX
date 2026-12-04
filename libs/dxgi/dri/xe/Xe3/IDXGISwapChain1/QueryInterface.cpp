// OpenDX DRI stub generator SHA-256: a8b06578b70e264e19cc0b6fccfd503dc6ec743852a63562278bb2ece0785e3f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
