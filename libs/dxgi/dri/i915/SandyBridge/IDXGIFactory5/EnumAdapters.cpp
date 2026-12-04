// OpenDX DRI stub generator SHA-256: 251cc5a636d66165f42a0b4c432d175e63b3eb0a5ecddc494f14f7a24fe92752
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::EnumAdapters. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
