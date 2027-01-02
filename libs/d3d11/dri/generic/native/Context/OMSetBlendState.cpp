#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::OMSetBlendState on the retained native object. */
void Context::nativeOMSetBlendState(ID3D11BlendState* b,const FLOAT*,UINT mask) {
        if (bind(blend,b)) blendValid=mask==~0u;
    }

}
