// OpenDX DRI stub generator SHA-256: ea654eccb4cd49aafd92cac86860051adb682e6060420705e95ec2caee20dbb1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
