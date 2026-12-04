// OpenDX DRI stub generator SHA-256: fcfb5a6be6d3d8762e8941d38c6001d3883e6df313c22e1dd4b60cfe141280fc
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::CreateCommandAllocator(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
