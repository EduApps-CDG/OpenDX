// OpenDX DRI stub generator SHA-256: 7ff463869856f6a71c01bb55f3f341e773f2a9bd272872c18e0b24dad5d57cf0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::AddRef. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
