// OpenDX DRI stub generator SHA-256: f5c5177970614f9b61b80822c7ebaa8b57c67e9d0f9f65bfd0fdd120ce7c643d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::CreateRootSignature(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::xe::XeHpg
