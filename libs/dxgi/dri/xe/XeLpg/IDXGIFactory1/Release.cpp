// OpenDX DRI stub generator SHA-256: 53403f7e330241b1fba189535ca7a50fd27c589e6a82bb1d709185f8c491c063
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
