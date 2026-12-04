// OpenDX DRI stub generator SHA-256: f56193f75fd467b89b966aa55ad3f08091a1de3daf3d029d7ef3a988aa972fbd
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
