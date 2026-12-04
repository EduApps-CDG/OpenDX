// OpenDX DRI stub generator SHA-256: 636227d7a2e05ccff6c7da7ea16a9b65577af61c10a947ea19e6ce4d314f9496
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
