// OpenDX DRI stub generator SHA-256: 3827298c6b92af647585c4c077e3ae27beb71e2078b50f5cd75c4377c6076156
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
