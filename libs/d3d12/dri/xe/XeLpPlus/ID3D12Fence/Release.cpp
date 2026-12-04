// OpenDX DRI stub generator SHA-256: b45207f8a061d5f801bd78a0057d9038a599df9521d467957c267dfd22c014e4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
