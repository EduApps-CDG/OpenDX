// OpenDX DRI stub generator SHA-256: 010311238854778a791cc9f5ded2e0abc0bdd1369a497eab1460d26c0f5644cc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell
