// OpenDX DRI stub generator SHA-256: 08991a89ff9899bc26ec83505da04cf3397def8c2e24ea868389194e035fdfa0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory1::AddRef. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
