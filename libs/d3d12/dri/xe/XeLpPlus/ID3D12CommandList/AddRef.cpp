// OpenDX DRI stub generator SHA-256: a4ddf41928a315ca997fa385745a05561ca2b47d5abc87bb8f376c3b067ececb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
