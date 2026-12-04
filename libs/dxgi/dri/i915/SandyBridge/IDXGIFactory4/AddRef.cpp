// OpenDX DRI stub generator SHA-256: bdaabbcae8e5b45589197f4cc675409fb5ef50b79adb5c40bc427dca14ce86b9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory4::AddRef. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
