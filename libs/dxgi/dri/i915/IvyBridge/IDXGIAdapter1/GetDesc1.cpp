// OpenDX DRI stub generator SHA-256: ef242d7db12ac9f26a1b3bde48f3eba7f63741011d6a8d636485b0aaa4f83677
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::GetDesc1(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
