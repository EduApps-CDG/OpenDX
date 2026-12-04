// OpenDX DRI stub generator SHA-256: afd878a1279e800c5319af4eb7220ca3778a9314b2c6aa78b384c143598e52b1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
