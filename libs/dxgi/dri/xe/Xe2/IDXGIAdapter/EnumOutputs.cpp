// OpenDX DRI stub generator SHA-256: 42ea5f4862576799db0d2c8e0192446d10de86c682e4242445f7d777594d0d2b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
