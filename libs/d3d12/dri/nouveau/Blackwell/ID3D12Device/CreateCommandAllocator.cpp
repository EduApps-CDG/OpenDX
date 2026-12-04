// OpenDX DRI stub generator SHA-256: 875ceac835a5e6c4774a76b32f4b3d954c388fdee27b1d56e50f15dc3e014fae
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateCommandAllocator(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
