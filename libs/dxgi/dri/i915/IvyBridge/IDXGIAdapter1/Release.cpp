// OpenDX DRI stub generator SHA-256: cac5a2af2d52768e451a802833ce0df9defa0d366607fcfc5d9f6996b78c9a33
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
