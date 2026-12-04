// OpenDX DRI stub generator SHA-256: 051e5c19a6ad30512b6e5a5d0dfd1df658b550a015eb05cfdbdbf43d12617f69
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandListStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
