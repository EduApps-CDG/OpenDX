// OpenDX DRI stub generator SHA-256: 317f9063b6ecbe56f7178a3d4f8bf11700d3b6276b3cae3689e6aa33916846aa
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
