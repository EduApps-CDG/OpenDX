#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::OMSetDepthStencilState on the retained native object. */
void Context::nativeOMSetDepthStencilState(ID3D11DepthStencilState* d,UINT ref) {
        if (bind(depth,d)) depthValid=bool(d) && !ref;
    }

}
