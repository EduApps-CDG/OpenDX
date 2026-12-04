// OpenDX DRI stub generator SHA-256: 76ed3dedd2766283fd14ed622985137383560c2763aa031afbb2917b2c244227
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter1::CheckInterfaceSupport and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter1::CheckInterfaceSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
