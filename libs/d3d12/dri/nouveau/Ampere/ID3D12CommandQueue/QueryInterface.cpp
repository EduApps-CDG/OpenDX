// OpenDX DRI stub generator SHA-256: dd246a672f5f010c89ae731893673d93ca0220bf7f1f6d63d6b478eafac45210
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
