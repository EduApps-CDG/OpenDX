// OpenDX DRI stub generator SHA-256: f0b560bb339f4d64a34425fc54a1e4f6a9da4df598f5f641fa4d5eab1403bf86
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
