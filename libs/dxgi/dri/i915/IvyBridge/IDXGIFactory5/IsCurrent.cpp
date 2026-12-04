// OpenDX DRI stub generator SHA-256: 7ed8aa96abeb0d26f353a564d3518363dc0a9bc6a112cccef99718e820064acf
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
