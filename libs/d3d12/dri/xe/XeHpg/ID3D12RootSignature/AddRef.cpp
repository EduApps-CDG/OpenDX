// OpenDX DRI stub generator SHA-256: 6fe21dcebad26f30355eca405c156a4dbdb49387905ee0cefcc0fa8659d875a9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
