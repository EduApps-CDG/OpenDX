// OpenDX DRI stub generator SHA-256: 6dcc793966ffd92a4f21975b62d0ee0adfb78aedda05b06e75c04cdf1742b1cd
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
