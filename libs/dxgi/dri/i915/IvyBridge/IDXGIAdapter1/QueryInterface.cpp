// OpenDX DRI stub generator SHA-256: 795af1abfcd5d23632a4d5a39ac8a881138c5513d1b37e501ebe50a9e84981a0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
