#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Context::Draw implementation after DRI dispatch. */
void Context::nativeDraw(UINT count,UINT first) {
    if (!count) return;
    auto* t=target(); auto* z=ds?static_cast<Texture*>(ds->resource.get()):nullptr;
    auto* texture=srv?static_cast<Texture*>(srv->resource.get()):nullptr;
    if (!t || !t->surface || !t->current() || !z || !texture || !vs || !ps || !layout || !sampler || !vertices ||
        !constants || constants->bytes.size()<sizeof(shader::Constants) || constants->mapped || vertices->mapped ||
        !blendValid || !depthValid || !rasterValid || !texture->data.revision || count%3 || stride<20 ||
        topology!=D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST || t->desc.Width!=z->desc.Width || t->desc.Height!=z->desc.Height ||
        viewport.TopLeftX || viewport.TopLeftY || viewport.Width!=t->desc.Width || viewport.Height!=t->desc.Height ||
        viewport.MinDepth!=0 || viewport.MaxDepth!=1 ||
        (raster->desc.ScissorEnable && (scissor.left || scissor.top || scissor.right!=LONG(t->desc.Width) || scissor.bottom!=LONG(t->desc.Height))) ||
        offset>vertices->bytes.size() || uint64_t(first)+count>(vertices->bytes.size()-offset)/stride) {
        unsupported("draw configuration outside the implemented D3D12 subset"); return;
    }
    shader::Constants values; std::memcpy(values.data(),constants->bytes.data(),sizeof(values));
    struct Clip { shader::Float4 position, color; std::array<float,2> uv; };
    for (UINT n=0;n<count;n+=3) {
        std::array<Clip,9> polygon{};
        bool finite=true;
        for (unsigned v=0;v<3;++v) {
            shader::Float4 position{0,0,0,1},uv{};
            const auto* data=vertices->bytes.data()+offset+size_t(first+n+v)*stride;
            std::memcpy(position.data(),data,12); std::memcpy(uv.data(),data+12,8);
            const auto result=shader::shade(vs->program,position,uv,values);
            polygon[v]={result[0],{}, {result[1][0],result[1][1]}};
            for (float f:result[0]) finite &= std::isfinite(f);
            finite &= std::isfinite(result[1][0]) && std::isfinite(result[1][1]);
        }
        const auto visible=finite?gpu::clipTriangle(polygon):0;
        for (unsigned v=1;v+1<visible;++v) {
            std::array<gpu::Vertex,3> output{};
            const Clip* input[]{&polygon[0],&polygon[v],&polygon[v+1]};
            bool valid=true;
            for (unsigned i=0;i<3;++i) {
                const auto& p=*input[i];
                if (p.position[3]<std::numeric_limits<float>::min()) { valid=false; break; }
                const float w=1/p.position[3];
                output[i]={(p.position[0]*w+1)*viewport.Width*0.5f,(1-p.position[1]*w)*viewport.Height*0.5f,
                    std::clamp(p.position[2]*w,0.0f,1.0f),w,0xffffffffu,p.uv[0],p.uv[1]};
            }
            if (!valid) continue;
            const auto result=t->surface->draw(output,texture->data);
            if (FAILED(result)) { state->removed=result; return; }
        }
    }
}

}
