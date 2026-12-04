// OpenDX DRI stub generator SHA-256: f8e3195e0df571d680f6d68f9303a91fcc79006727f0526411d447fee098f04e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
