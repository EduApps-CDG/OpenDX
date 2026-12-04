// OpenDX DRI stub generator SHA-256: 5796b34815754a0ce1698bc049b88982a48890908dbb2400f6d6eec580717b49
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
