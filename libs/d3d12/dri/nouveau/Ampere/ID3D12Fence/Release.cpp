// OpenDX DRI stub generator SHA-256: 4472ceeffc13c003f9ddb74610181ca189fbcfa6254dd218081c32c45cbb1df8
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
