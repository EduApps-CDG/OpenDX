// OpenDX DRI stub generator SHA-256: dd26beb041566e41b7190ba2d1c26f5d3a5298b205fb8628e68e846723db22bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
