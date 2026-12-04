// OpenDX DRI stub generator SHA-256: c0c8786e163d659bc041807c2dbe37fc1ad2a85339ea93000b4cd2d3b72c254b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::AddRef. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
