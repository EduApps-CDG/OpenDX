// OpenDX DRI stub generator SHA-256: 4145f2eb874926a2b222e74484f9c4c3af6b9095aa10de793911b7dee53b83d2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12RootSignature::AddRef. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
