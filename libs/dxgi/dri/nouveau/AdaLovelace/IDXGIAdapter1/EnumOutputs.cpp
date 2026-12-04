// OpenDX DRI stub generator SHA-256: 57e066fb23ffed4682fc1d9e39e435a132c7c2b239a03ec0c4e483447f12628c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
