// OpenDX DRI stub generator SHA-256: 1c167f9f45a840b538b84df41b477721c9a7eb16cd6505afbf59188e59fd6468
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
