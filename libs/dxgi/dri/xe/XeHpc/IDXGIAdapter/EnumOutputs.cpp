// OpenDX DRI stub generator SHA-256: 542f8a1244dcdf735b7300d3d9ac88b3ae39eb7d4b390fb25ec85d7d8317e57c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
