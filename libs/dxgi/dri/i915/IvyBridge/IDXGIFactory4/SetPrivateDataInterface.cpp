// OpenDX DRI stub generator SHA-256: b9e76957eb7104e9b99c52963dc71826fd5987447dc5e05f670a162237df8bae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
