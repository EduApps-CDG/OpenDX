// OpenDX DRI stub generator SHA-256: 3a3c4e6bb1d57e62685eda06a32fc216dec385ba86460f69783bffe41a283452
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
