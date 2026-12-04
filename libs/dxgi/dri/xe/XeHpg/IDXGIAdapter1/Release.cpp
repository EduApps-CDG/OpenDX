// OpenDX DRI stub generator SHA-256: 538e7c80725df2a14ca1eb548b1777d6f276f26fd7ea0a32a34ea09cbccf40d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
