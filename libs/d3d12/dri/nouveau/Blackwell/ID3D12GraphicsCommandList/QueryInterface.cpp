// OpenDX DRI stub generator SHA-256: 3fb964a9d2eb09e5f9de4c660c27642e1b2632446de1c7fd51fba8c873096b8a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
