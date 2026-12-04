// OpenDX DRI stub generator SHA-256: acd572ff51499aa55b456249b58f79fe27ad32798d46e8762dcf85c1a5443d03
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
