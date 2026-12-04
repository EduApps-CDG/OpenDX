// OpenDX DRI stub generator SHA-256: ac118a682478998a4d15f75cdeecd9dfe4ee5df70eff4acc1754ea8ff8a8a74b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
