// OpenDX DRI stub generator SHA-256: 0d3ef7eda79feed680bd0c34e8e91d31953fa5d8d7e7923e5107d1c5724617ec
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
