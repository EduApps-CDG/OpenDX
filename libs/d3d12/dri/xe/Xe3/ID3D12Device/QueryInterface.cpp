// OpenDX DRI stub generator SHA-256: 8dbfd6a7d7b4695da6f35787d364574bfce1bb9bcd1e8b9b4a4dfe7daa16e1f4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
