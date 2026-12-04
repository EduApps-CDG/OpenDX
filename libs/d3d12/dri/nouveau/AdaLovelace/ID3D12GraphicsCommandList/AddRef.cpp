// OpenDX DRI stub generator SHA-256: 0f497ef245ffe0da3e97595bc727428f4b1645d22f6fbe309cc4b5ba690fc4fb
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
