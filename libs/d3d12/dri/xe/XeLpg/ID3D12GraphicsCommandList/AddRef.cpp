// OpenDX DRI stub generator SHA-256: 17ea027119d6bd851beb4ed90c1584135912913d281ae6d74dba57a15db07690
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
