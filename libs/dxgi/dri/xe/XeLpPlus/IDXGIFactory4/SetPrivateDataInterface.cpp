// OpenDX DRI stub generator SHA-256: ccacc93e6435d32d2d007d23bbf7a2f4c8b07183fd9649e88944fd63c01c9bf8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
