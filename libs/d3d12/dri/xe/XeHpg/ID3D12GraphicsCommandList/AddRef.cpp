// OpenDX DRI stub generator SHA-256: 7a619dd9788487efb0cfb06f93b63075f3baa731911636841050ef137a009d5b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
