// OpenDX DRI stub generator SHA-256: 82a27bde2467d211efe399a73c4966a5b9eff7bd3ebc5481d25e583bd8b05fdb
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
