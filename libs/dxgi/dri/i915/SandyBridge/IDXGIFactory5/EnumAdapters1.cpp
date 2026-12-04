// OpenDX DRI stub generator SHA-256: 513eeca0972c6053e34fd2a55780073a9d5fb05362e1643cbd7ed687f9121384
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
