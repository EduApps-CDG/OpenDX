// OpenDX DRI stub generator SHA-256: 36269425c503a0e7b839c1c11d2768ff79e37b03049966ff8e889905b0255152
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
