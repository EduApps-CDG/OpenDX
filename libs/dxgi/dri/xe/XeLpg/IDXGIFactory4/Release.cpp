// OpenDX DRI stub generator SHA-256: 175da0669d3c11a73f50c2bc7c00dc779a832f1849afb403f3ebc03f6b8eb79c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
