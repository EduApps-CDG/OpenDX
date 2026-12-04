// OpenDX DRI stub generator SHA-256: ab726efe612ce83a7b9ad47ec686e6eedba877238f1869a6592147e698090576
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
