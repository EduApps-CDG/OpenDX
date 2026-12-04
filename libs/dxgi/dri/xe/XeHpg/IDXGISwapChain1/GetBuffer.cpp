// OpenDX DRI stub generator SHA-256: 31c98c44cef8b8f79e42530f9a1a268ffaccbe990db99c8f2199466fb49db993
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::XeHpg
