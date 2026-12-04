// OpenDX DRI stub generator SHA-256: c58540be1d02cdae98fc84e487feba8e632b49d6759cb7904288c9b8c635792b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
