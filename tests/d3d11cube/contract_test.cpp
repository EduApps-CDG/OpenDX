#include "scene.hpp"
#include "../../libs/opendx/gpu/dxgi_bridge.hpp"
#include "../../libs/opendx/gpu/sm5.hpp"
#include <opendx.h>
#include <algorithm>
#include <cstdlib>
#include <cstdio>

#define CHECK(condition) do { if (!(condition)) { std::fprintf(stderr,"FAIL line %d: %s\n",__LINE__,#condition); return 1; } } while (0)
using namespace scene11;

int main(int argc,char** argv) {
    try {
        OpenDX runtime(argc,argv);
        constexpr uint32_t pixels[]{0xffff0000,0xff00ff00};
        constexpr Vertex front[]{
            {-0.8f,-0.8f,0.2f,0,0},{0.8f,-0.8f,0.2f,0,0},{0,0.8f,0.2f,0,0},
            {-0.8f,-0.8f,0.8f,1,0},{0.8f,-0.8f,0.8f,1,0},{0,0.8f,0.8f,1,0}};
        Scene scene;
        scene.initialize(front,6,pixels,2,1);
        CHECK(scene.device->GetFeatureLevel()==D3D_FEATURE_LEVEL_11_0);
        Com<ID3D11DeviceContext> again;
        scene.device->GetImmediateContext(again.put());
        CHECK(again.p==scene.context.p);
        Com<OpenDXUnknown> unknown;
        require(scene.device->QueryInterface(&odx::gpu::unknownId,reinterpret_cast<void**>(unknown.put())),"IUnknown");
        CHECK(unknown.p==static_cast<OpenDXUnknown*>(scene.device.p));
        Com<odx::gpu::SwapQueue> queue;
        require(scene.device->QueryInterface(&odx::gpu::swapQueueId,reinterpret_cast<void**>(queue.put())),"DXGI bridge");
        CHECK(queue->driGeneration().driver=="amdgpu");
        if (const char* profile=std::getenv("AMDGPU_GPU_ID"); std::getenv("ODX_SIMULATED_DRM") && profile && !std::strcmp(profile,"renoir"))
            CHECK(queue->driGeneration().architecture=="VEGA6");
        std::shared_ptr<odx::gpu::Surface> surface;
        require(queue->openSurface(nullptr,64,64,surface),"offscreen surface");
        auto selection=std::make_shared<odx::gpu::FlipSelection>();
        Com<OpenDXUnknown> buffer;
        require(queue->backBuffer(surface,64,64,selection,0,buffer.put()),"backbuffer");
        Com<ID3D11Texture2D> target;
        require(buffer->QueryInterface(&ID3D11Texture2D::interfaceId,reinterpret_cast<void**>(target.put())),"texture interface");
        scene.attach(target.p,64,64);
        scene.draw();
        scene.context->Flush();
        require(surface->present(),"offscreen present");
        const auto image=surface->readback();
        CHECK(image.size()==4096);
        CHECK(image[32*64+32]==0xffff0000);
        CHECK(image.front()!=image[32*64+32]);
        const std::vector<uint32_t> reference(image.begin(),image.end());
        Vertex reversed[6];
        std::copy(front+3,front+6,reversed); std::copy(front,front+3,reversed+3);
        scene.context->UpdateSubresource(scene.vertices.p,0,nullptr,reversed,0,0);
        scene.draw(); scene.context->Flush();
        CHECK(std::ranges::equal(reference,surface->readback()));
        // Texture revisions must invalidate the previously staged sampling data.
        constexpr uint32_t changed[]{0xff0000ff,0xff00ff00};
        scene.context->UpdateSubresource(scene.texture.p,0,nullptr,changed,8,0);
        scene.draw(); scene.context->Flush();
        CHECK(surface->readback()[32*64+32]==0xff0000ff);
        // Bad resource descriptions and shaders must clear output pointers.
        auto* invalidBuffer=reinterpret_cast<ID3D11Buffer*>(uintptr_t(1));
        D3D11_BUFFER_DESC invalid{};
        CHECK(scene.device->CreateBuffer(&invalid,nullptr,&invalidBuffer)==E_INVALIDARG && !invalidBuffer);
        auto* invalidVs=reinterpret_cast<ID3D11VertexShader*>(uintptr_t(1));
        CHECK(FAILED(scene.device->CreateVertexShader(shaders11::vertex.data(),3,nullptr,&invalidVs)) && !invalidVs);
        auto corrupt=shaders11::vertex; corrupt[8]=0xfffffffcu;
        CHECK(FAILED(scene.device->CreateVertexShader(corrupt.data(),corrupt.size()*4,nullptr,&invalidVs)) && !invalidVs);
        auto* deferred=reinterpret_cast<ID3D11DeviceContext*>(uintptr_t(1));
        CHECK(scene.device->CreateDeferredContext(0,&deferred)==E_NOTIMPL && !deferred);
        Com<ID3D11Buffer> dynamic;
        D3D11_BUFFER_DESC desc{64,D3D11_USAGE_DYNAMIC,D3D11_BIND_CONSTANT_BUFFER,D3D11_CPU_ACCESS_WRITE,0,0};
        require(scene.device->CreateBuffer(&desc,nullptr,dynamic.put()),"dynamic buffer");
        D3D11_MAPPED_SUBRESOURCE mapped{};
        require(scene.context->Map(dynamic.p,0,D3D11_MAP_WRITE_DISCARD,0,&mapped),"Map");
        CHECK(mapped.pData && mapped.RowPitch==64);
        D3D11_MAPPED_SUBRESOURCE duplicate{};
        CHECK(FAILED(scene.context->Map(dynamic.p,0,D3D11_MAP_WRITE_DISCARD,0,&duplicate)) && !duplicate.pData);
        std::memcpy(mapped.pData,identity.data(),64);
        scene.context->Unmap(dynamic.p,0);
        // The owner returned by a child must remain the original device.
        Com<ID3D11Device> owner;
        dynamic->GetDevice(owner.put());
        CHECK(owner.p==scene.device.p);
        Com<ID3D11Device> other;
        require(D3D11CreateDevice(nullptr,D3D_DRIVER_TYPE_HARDWARE,nullptr,0,nullptr,0,D3D11_SDK_VERSION,other.put(),nullptr,nullptr),"second device");
        Com<ID3D11ShaderResourceView> foreign;
        CHECK(FAILED(other->CreateShaderResourceView(scene.texture.p,nullptr,foreign.put())) && !foreign.p);
        // Padded BGRA uploads must skip the padding texels.
        constexpr uint32_t padded[]{0xffabcdef,0xff123456,0xdeaddead,0xffabcdef,0xff123456,0xdeaddead};
        D3D11_TEXTURE2D_DESC tex{2,2,1,1,DXGI_FORMAT_B8G8R8A8_UNORM,{1,0},D3D11_USAGE_DEFAULT,D3D11_BIND_SHADER_RESOURCE,0,0};
        D3D11_SUBRESOURCE_DATA initial{padded,12,24};
        Com<ID3D11Texture2D> paddedTexture;
        require(scene.device->CreateTexture2D(&tex,&initial,paddedTexture.put()),"padded texture");
        Com<ID3D11ShaderResourceView> paddedView;
        require(scene.device->CreateShaderResourceView(paddedTexture.p,nullptr,paddedView.put()),"padded SRV");
        scene.srv.reset(); scene.srv.p=paddedView.p; paddedView.p=nullptr;
        scene.draw(); scene.context->Flush();
        CHECK(surface->readback()[32*64+32]==0xffabcdef);
        CHECK(scene.device->GetDeviceRemovedReason()==S_OK);
        std::puts("D3D11 contracts passed: device/COM, DXBC, uploads, depth ordering, texture revisions and CPU readback under AMD shim.");
        return 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr,"D3D11 contract test failed: %s\n",error.what());
        return 1;
    }
}
