// OpenDX DRI stub generator SHA-256: 74999c44290c476e3275fba81874a381436aa9dc13b3c367c015cbc3af84b436
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
