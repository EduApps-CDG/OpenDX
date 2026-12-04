// OpenDX DRI stub generator SHA-256: 851cd6be8f4334f070ca0353953f3b665a997b6e1d6046b716b57d8fa6f15923
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
