#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::ClearState on the retained native object. */
void Context::nativeClearState() {
        vertices.reset(); constants.reset(); vs.reset(); ps.reset(); layout.reset(); sampler.reset();
        rt.reset(); ds.reset(); srv.reset(); blend.reset(); depth.reset(); raster.reset();
        stride=offset=0; viewport={}; scissor={}; topology=static_cast<D3D_PRIMITIVE_TOPOLOGY>(0);
        blendValid=true; depthValid=false; rasterValid=false;
    }

}
