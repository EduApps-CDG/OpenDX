// OpenDX DRI stub generator SHA-256: bafd6a46ab4c17a89a882f92f3a5c135f71b694f15decd42ca1fea80bf3aa43e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateCommittedResource to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateCommittedResource(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
