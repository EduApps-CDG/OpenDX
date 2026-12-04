// OpenDX DRI stub generator SHA-256: ab976fed33ed823207159e349a9a28b8c2028437529b641726edd735b971542c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Resource::Release. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
