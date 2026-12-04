// OpenDX DRI stub generator SHA-256: 2e323d1787de2838c72e9516fdb44bd59abceb86abd3d2e7f25b74a8005c585b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::ID3D12Fence& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
