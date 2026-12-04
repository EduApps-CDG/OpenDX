// OpenDX DRI stub generator SHA-256: 8682840872b98cfdeaf69fe86af5f6687853f01852d838b03cd0017b9eea389f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
