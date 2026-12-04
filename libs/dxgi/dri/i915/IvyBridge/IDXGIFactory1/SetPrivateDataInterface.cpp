// OpenDX DRI stub generator SHA-256: 0152fe1e6ae2216a42d2751454cf4cde11f05852c8ff8d39e26d5d44f417c48a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
