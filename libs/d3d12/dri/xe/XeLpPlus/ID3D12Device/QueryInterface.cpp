// OpenDX DRI stub generator SHA-256: 24da41ff2cee81f9e2a89b87e36f1d311d61f3dc95b5922a254d0de4363e7cec
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
