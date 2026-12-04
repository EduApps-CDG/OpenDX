// OpenDX DRI stub generator SHA-256: 141fe3f8e6077a0b4bb04497f89a4a64946b6afd9a026780dae4099d99d04fbb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
