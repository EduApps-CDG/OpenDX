#pragma once
#include <d3d11.h>
#include "shaders.hpp"
#include <array>
#include <cstdio>
#include <cstring>
#include <stdexcept>

namespace scene11 {
/** Owns exactly one reference acquired from an API output. */
template<class T> struct Com {
    T* p=nullptr;
    Com()=default;
    Com(const Com&)=delete;
    Com& operator=(const Com&)=delete;
    ~Com() { reset(); }
    void reset() { if (p) p->Release(); p=nullptr; }
    T** put() { reset(); return &p; }
    T* operator->() const { return p; }
};
inline void require(HRESULT result,const char* operation) {
    if (FAILED(result)) {
        std::fprintf(stderr,"D3D11 %s failed: %08x\n",operation,unsigned(result));
        throw std::runtime_error(operation);
    }
}
struct Vertex { float x,y,z,u,v; };
using Matrix=std::array<std::array<float,4>,4>;
inline constexpr Matrix identity{{{1,0,0,0},{0,1,0,0},{0,0,1,0},{0,0,0,1}}};

/** Builds the same explicit, opaque textured pipeline supported by native D3D12. */
struct Scene {
    Com<ID3D11Device> device;
    Com<ID3D11DeviceContext> context;
    Com<ID3D11Buffer> vertices,constants;
    Com<ID3D11VertexShader> vs;
    Com<ID3D11PixelShader> ps;
    Com<ID3D11InputLayout> layout;
    Com<ID3D11SamplerState> sampler;
    Com<ID3D11RasterizerState> raster;
    Com<ID3D11DepthStencilState> depth;
    Com<ID3D11Texture2D> texture,depthTexture;
    Com<ID3D11ShaderResourceView> srv;
    Com<ID3D11DepthStencilView> dsv;
    Com<ID3D11RenderTargetView> rtv;
    UINT count=0;

    void initialize(const Vertex* v,UINT size,const uint32_t* pixels,UINT w,UINT h) {
        require(D3D11CreateDevice(nullptr,D3D_DRIVER_TYPE_HARDWARE,nullptr,0,nullptr,0,D3D11_SDK_VERSION,
                                 device.put(),nullptr,context.put()),"CreateDevice");
        D3D11_BUFFER_DESC buffer{size*static_cast<UINT>(sizeof(Vertex)),D3D11_USAGE_DEFAULT,D3D11_BIND_VERTEX_BUFFER,0,0,0};
        D3D11_SUBRESOURCE_DATA data{v,0,0};
        require(device->CreateBuffer(&buffer,&data,vertices.put()),"vertex buffer");
        buffer={sizeof(Matrix),D3D11_USAGE_DEFAULT,D3D11_BIND_CONSTANT_BUFFER,0,0,0};
        require(device->CreateBuffer(&buffer,nullptr,constants.put()),"constants");
        require(device->CreateVertexShader(shaders11::vertex.data(),shaders11::vertex.size()*4,nullptr,vs.put()),"VS");
        require(device->CreatePixelShader(shaders11::pixel.data(),shaders11::pixel.size()*4,nullptr,ps.put()),"PS");
        D3D11_INPUT_ELEMENT_DESC elements[]{
            {"POSITION",0,DXGI_FORMAT_R32G32B32_FLOAT,0,0,D3D11_INPUT_PER_VERTEX_DATA,0},
            {"TEXCOORD",0,DXGI_FORMAT_R32G32_FLOAT,0,12,D3D11_INPUT_PER_VERTEX_DATA,0}};
        require(device->CreateInputLayout(elements,2,shaders11::vertex.data(),shaders11::vertex.size()*4,layout.put()),"input layout");
        D3D11_TEXTURE2D_DESC tex{w,h,1,1,DXGI_FORMAT_B8G8R8A8_UNORM,{1,0},D3D11_USAGE_DEFAULT,D3D11_BIND_SHADER_RESOURCE,0,0};
        data={pixels,w*4,w*h*4};
        require(device->CreateTexture2D(&tex,&data,texture.put()),"texture");
        require(device->CreateShaderResourceView(texture.p,nullptr,srv.put()),"SRV");
        D3D11_SAMPLER_DESC sample{D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT,D3D11_TEXTURE_ADDRESS_CLAMP,
            D3D11_TEXTURE_ADDRESS_CLAMP,D3D11_TEXTURE_ADDRESS_CLAMP,0,1,D3D11_COMPARISON_ALWAYS,{},0,0};
        require(device->CreateSamplerState(&sample,sampler.put()),"sampler");
        D3D11_RASTERIZER_DESC ras{}; ras.FillMode=D3D11_FILL_SOLID; ras.CullMode=D3D11_CULL_NONE; ras.DepthClipEnable=true;
        require(device->CreateRasterizerState(&ras,raster.put()),"raster state");
        D3D11_DEPTH_STENCIL_DESC z{}; z.DepthEnable=true; z.DepthWriteMask=D3D11_DEPTH_WRITE_MASK_ALL; z.DepthFunc=D3D11_COMPARISON_LESS_EQUAL;
        require(device->CreateDepthStencilState(&z,depth.put()),"depth state");
        count=size;
    }
    void attach(ID3D11Texture2D* target,UINT width,UINT height) {
        context->OMSetRenderTargets(0,nullptr,nullptr);
        rtv.reset(); dsv.reset(); depthTexture.reset();
        require(device->CreateRenderTargetView(target,nullptr,rtv.put()),"RTV");
        D3D11_TEXTURE2D_DESC desc{width,height,1,1,DXGI_FORMAT_D24_UNORM_S8_UINT,{1,0},D3D11_USAGE_DEFAULT,D3D11_BIND_DEPTH_STENCIL,0,0};
        require(device->CreateTexture2D(&desc,nullptr,depthTexture.put()),"depth texture");
        require(device->CreateDepthStencilView(depthTexture.p,nullptr,dsv.put()),"DSV");
        D3D11_VIEWPORT viewport{0,0,float(width),float(height),0,1};
        context->RSSetViewports(1,&viewport);
    }
    void draw(const Matrix& matrix=identity) {
        context->OMSetRenderTargets(1,&rtv.p,dsv.p);
        const float clear[]{0.06f,0.08f,0.12f,1};
        context->ClearRenderTargetView(rtv.p,clear);
        context->ClearDepthStencilView(dsv.p,D3D11_CLEAR_DEPTH,1,0);
        context->UpdateSubresource(constants.p,0,nullptr,matrix.data(),0,0);
        const UINT stride=sizeof(Vertex),offset=0;
        context->IASetVertexBuffers(0,1,&vertices.p,&stride,&offset);
        context->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        context->IASetInputLayout(layout.p);
        context->VSSetShader(vs.p,nullptr,0); context->PSSetShader(ps.p,nullptr,0);
        context->VSSetConstantBuffers(0,1,&constants.p);
        context->PSSetShaderResources(0,1,&srv.p); context->PSSetSamplers(0,1,&sampler.p);
        context->RSSetState(raster.p); context->OMSetDepthStencilState(depth.p,0);
        context->OMSetBlendState(nullptr,nullptr,~0u);
        context->Draw(count,0);
        require(device->GetDeviceRemovedReason(),"draw execution");
    }
    ~Scene() { if (context.p) context->ClearState(); }
};
}
