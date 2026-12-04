// OpenDX DRI stub generator SHA-256: d3ca9a7b29585b5431a39ee525aba4c717e303a4679d65f6cd2920be4fa74470
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
