// OpenDX DRI stub generator SHA-256: bfca6bba5e48c237da9609d63ae257656fdb9adf2f149f3f7f807df4052014bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
