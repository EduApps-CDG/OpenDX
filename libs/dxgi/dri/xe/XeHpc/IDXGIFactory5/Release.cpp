// OpenDX DRI stub generator SHA-256: c91142271dac93581d27d23e0b8c05eeec94b9741988b3c34dca86bcdaee4390
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
