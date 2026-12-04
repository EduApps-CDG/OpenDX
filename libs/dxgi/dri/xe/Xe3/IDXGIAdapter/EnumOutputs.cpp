// OpenDX DRI stub generator SHA-256: 904e9e37ce728216e6fae9b9effc58174b4fb1dc1531c51fe4157e57839e3ae2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
