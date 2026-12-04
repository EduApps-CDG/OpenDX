// OpenDX DRI stub generator SHA-256: f2865a4cc2d92944abf7580782b9397944f91fdc68b23600f752a5c44f1e4dbf
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
