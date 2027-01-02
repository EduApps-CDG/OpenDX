#pragma once
#include "interfaces.hpp"
#include "../../../../opendx/gpu/sm5.hpp"
#include "../../../../opendx/gpu/adapter.hpp"
#include "../../../../opendx/gpu/clip.hpp"
#include "../../../../opendx/gpu/dxgi_bridge.hpp"
#include <opendx.h>
#include <algorithm>
#include <atomic>
#include <cstring>
#include <memory>
#include <limits>
#include <type_traits>
#include <new>
#include <vector>
#include <cmath>
#include <fcntl.h>
#include <unistd.h>
#include <xf86drm.h>

namespace gpu = odx::gpu;

namespace odx::dri::d3d11::native {
using gpu::matches;
class Decoder final : public shader::Sm5Compiler { public:const char* generation() const override { return "portable SM5"; } };
class Device;
class Context;

/** Keeps native resources alive independently of the public device's reference count. */
struct State {
    int fd = -1;
    gpu::Adapter adapter{};
    HRESULT removed = S_OK;
    ~State() { if (fd >= 0) close(fd); }
};

/** Resolves the DRI generation independently of the public interface being created. */
inline odx::dri::Generation generationFor(const gpu::Adapter& adapter) {
    if (adapter.driver == gpu::Driver::amdgpu) {
        const auto ip = adapter.graphicsIp;
        return {"amdgpu", ip>=1200?"RDNA4":ip>=1100?"RDNA3":ip>=1003?"RDNA2":ip>=1000?"RDNA1":"VEGA6"};
    }
    return odx::dri::intelGeneration(adapter.driver == gpu::Driver::xe ? "xe" : "i915", adapter.graphicsIp);
}

/** Retains a bound COM interface, including self-assignment. */
template<class T> class Ref {
    T* value = nullptr;
    public:Ref() = default;
    public:explicit Ref(T* p) { reset(p); }
    public:Ref(const Ref& p) { reset(p.value); }
    public:Ref& operator=(const Ref& p) { reset(p.value); return *this; }
    public:~Ref() { reset(); }
    public:void reset(T* p = nullptr) { if (p) p->AddRef(); auto* old = value; value = p; if (old) old->Release(); }
    public:T* get() const { return value; }
    public:T* operator->() const { return value; }
    public:explicit operator bool() const { return value != nullptr; }
};

template<class I, class D, class Base = Interface<I>> class Object : public Base {
    std::atomic<ULONG> refs{1};
    public:explicit Object(odx::dri::Generation generation = {}) : Base(generation) {}
    public:HRESULT WINAPI nativeQueryInterface(REFIID iid, void** output) override {
        if (!output) return E_POINTER;
        *output = nullptr;
        // All supported base interfaces share the same COM prefix.
        bool known = matches(iid, I::interfaceId) || matches(iid, gpu::unknownId);
        if constexpr (std::is_base_of_v<ID3D11DeviceChild, I>) known |= matches(iid, ID3D11DeviceChild::interfaceId);
        if constexpr (std::is_base_of_v<ID3D11Resource, I>) known |= matches(iid, ID3D11Resource::interfaceId);
        if constexpr (std::is_base_of_v<ID3D11View, I>) known |= matches(iid, ID3D11View::interfaceId);
        if (!known) return E_NOINTERFACE;
        *output = static_cast<I*>(this); this->AddRef(); return S_OK;
    }
    public:ULONG WINAPI nativeAddRef() override { return ++refs; }
    public:ULONG WINAPI nativeRelease() override {
        const auto left = --refs;
        if (!left) delete static_cast<D*>(this);
        return left;
    }
};

/** Device children retain the creating device as required by the D3D11 ownership contract. */
template<class I, class D, class Base = Interface<I>> class Child : public Object<I, D, Base> {
    Ref<ID3D11Device> device;
    public:std::shared_ptr<State> state;
    public:Child(ID3D11Device* owner, std::shared_ptr<State> s) : Object<I,D,Base>(generationFor(s->adapter)), device(owner), state(std::move(s)) {}
    public:void WINAPI nativeGetDevice(ID3D11Device** output) override { if (output) { *output = device.get(); device->AddRef(); } }


};

class Buffer final : public Child<ID3D11Buffer, Buffer> {
    public:D3D11_BUFFER_DESC desc;
    public:std::vector<unsigned char> bytes;
    public:bool mapped = false;
    public:Buffer(ID3D11Device* d, std::shared_ptr<State> s, const D3D11_BUFFER_DESC& v)
        : Child(d, std::move(s)), desc(v), bytes(v.ByteWidth) {}
    public:void WINAPI nativeGetType(D3D11_RESOURCE_DIMENSION* out) override;

    public:void WINAPI nativeGetDesc(D3D11_BUFFER_DESC* out) override;
};

class Texture final : public Child<ID3D11Texture2D, Texture> {
    public:D3D11_TEXTURE2D_DESC desc;
    public:gpu::Texture data;
    public:std::shared_ptr<gpu::Surface> surface;
    public:std::shared_ptr<gpu::FlipSelection> flip;
    public:UINT index = 0;
    public:Texture(ID3D11Device* d, std::shared_ptr<State> s, const D3D11_TEXTURE2D_DESC& v)
        : Child(d, std::move(s)), desc(v) {
        static std::atomic<uint64_t> identities{0};
        data.width = v.Width; data.height = v.Height; data.identity = ++identities;
        // Only sampled textures need CPU upload storage; depth lives on the surface.
        if (v.BindFlags & D3D11_BIND_SHADER_RESOURCE) data.pixels.resize(size_t(v.Width) * v.Height);
    }
    public:bool current() const { return !flip || (flip->attached && flip->index == index); }
    public:void WINAPI nativeGetType(D3D11_RESOURCE_DIMENSION* out) override;

    public:void WINAPI nativeGetDesc(D3D11_TEXTURE2D_DESC* out) override;
};

template<class I, class D, class Desc> class View : public Child<I, D> {
    public:Ref<ID3D11Resource> resource;
    public:Desc desc{};
    public:View(ID3D11Device* d, std::shared_ptr<State> s, ID3D11Resource* r, Desc v)
        : Child<I,D>(d,std::move(s)), resource(r), desc(v) {}
    public:void WINAPI nativeGetResource(ID3D11Resource** out) override { if (out) { *out=resource.get(); (*out)->AddRef(); } }
    public:void WINAPI nativeGetDesc(Desc* out) override { if (out) *out=desc; }
};
class Rtv final : public View<ID3D11RenderTargetView,Rtv,D3D11_RENDER_TARGET_VIEW_DESC> { public:using View::View; };
class Dsv final : public View<ID3D11DepthStencilView,Dsv,D3D11_DEPTH_STENCIL_VIEW_DESC> { public:using View::View; };
class Srv final : public View<ID3D11ShaderResourceView,Srv,D3D11_SHADER_RESOURCE_VIEW_DESC> { public:using View::View; };

template<class I, class D, class Desc> class Config : public Child<I,D> {
    public:Desc desc;
    public:Config(ID3D11Device* d,std::shared_ptr<State> s,const Desc& v):Child<I,D>(d,std::move(s)),desc(v) {}
    public:void WINAPI nativeGetDesc(Desc* out) override { if (out) *out=desc; }
};
class Sampler final : public Config<ID3D11SamplerState,Sampler,D3D11_SAMPLER_DESC> { public:using Config::Config; };
class Blend final : public Config<ID3D11BlendState,Blend,D3D11_BLEND_DESC> { public:using Config::Config; };
class Depth final : public Config<ID3D11DepthStencilState,Depth,D3D11_DEPTH_STENCIL_DESC> { public:using Config::Config; };
class Raster final : public Config<ID3D11RasterizerState,Raster,D3D11_RASTERIZER_DESC> { public:using Config::Config; };
class Layout final : public Child<ID3D11InputLayout,Layout> { public:using Child::Child; };
class Vs final : public Child<ID3D11VertexShader,Vs> {
    public:using Child::Child;
    public:shader::VertexProgram program;
};
class Ps final : public Child<ID3D11PixelShader,Ps> { public:using Child::Child; };

/** Returns validated interfaces without leaking exceptions across Direct3D entry points. */
template<class T, class I, class... A> HRESULT make(I** out, A&&... args) {
    if (!out) return S_FALSE;
    *out=nullptr;
    try { *out=new T(std::forward<A>(args)...); return S_OK; }
    catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}

/** D3D11 has implicit submission before Present, unlike the D3D12 barrier-driven path. */
class ImmediateSurface final : public gpu::Surface {
    std::shared_ptr<gpu::Surface> impl;
    bool dirty = false;
    public:explicit ImmediateSurface(std::shared_ptr<gpu::Surface> v):impl(std::move(v)) {}
    public:HRESULT clear(bool c,bool d,uint32_t p,float z) override { dirty=true; return impl->clear(c,d,p,z); }
    public:HRESULT draw(std::span<const gpu::Vertex> v,const gpu::Texture& t) override { dirty=true; return impl->draw(v,t); }
    public:HRESULT submit() override { if (!dirty) return S_OK; auto r=impl->submit(); if (SUCCEEDED(r)) dirty=false; return r; }
    public:HRESULT present() override { auto r=submit(); return FAILED(r)?r:impl->present(); }
    public:uint64_t submitted() const override { return impl->submitted(); }
    public:uint64_t completed() override { return impl->completed(); }
    public:HRESULT waitThrough(uint64_t v) override { return impl->waitThrough(v); }
    public:HRESULT drain() override { auto r=submit(); return FAILED(r)?r:impl->drain(); }
    public:std::span<const uint32_t> readback() const override { return impl->readback(); }
    public:HRESULT resize(unsigned w,unsigned h) override { auto r=drain(); return FAILED(r)?r:impl->resize(w,h); }
};

class Device final : public Object<ID3D11Device,Device>, public gpu::SwapQueue {
    public:std::shared_ptr<State> state;
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** out) override { return Interface<ID3D11Device>::QueryInterface(iid, out); }
    public:ULONG WINAPI AddRef() override { return Interface<ID3D11Device>::AddRef(); }
    public:ULONG WINAPI Release() override { return Interface<ID3D11Device>::Release(); }
    public:Context* context = nullptr; // Borrowed; each live context retains its device.
    public:std::weak_ptr<gpu::Surface> bound;
    public:UINT flags;
    public:Device(std::shared_ptr<State> s,UINT f):Object(generationFor(s->adapter)),state(std::move(s)),flags(f) {}
    public:HRESULT WINAPI nativeQueryInterface(REFIID iid,void** out) override;
    public:ULONG WINAPI nativeAddRef() override;
    public:ULONG WINAPI nativeRelease() override;
    public:HRESULT nativeCreateBuffer(const D3D11_BUFFER_DESC*,const D3D11_SUBRESOURCE_DATA*,ID3D11Buffer**) override;
    public:HRESULT nativeCreateTexture2D(const D3D11_TEXTURE2D_DESC*,const D3D11_SUBRESOURCE_DATA*,ID3D11Texture2D**) override;
    public:HRESULT nativeCreateRenderTargetView(ID3D11Resource*,const D3D11_RENDER_TARGET_VIEW_DESC*,ID3D11RenderTargetView**) override;
    public:HRESULT nativeCreateDepthStencilView(ID3D11Resource*,const D3D11_DEPTH_STENCIL_VIEW_DESC*,ID3D11DepthStencilView**) override;
    public:HRESULT nativeCreateShaderResourceView(ID3D11Resource*,const D3D11_SHADER_RESOURCE_VIEW_DESC*,ID3D11ShaderResourceView**) override;
    public:HRESULT nativeCreateVertexShader(const void*,SIZE_T,ID3D11ClassLinkage*,ID3D11VertexShader**) override;
    public:HRESULT nativeCreatePixelShader(const void*,SIZE_T,ID3D11ClassLinkage*,ID3D11PixelShader**) override;
    public:HRESULT nativeCreateInputLayout(const D3D11_INPUT_ELEMENT_DESC*,UINT,const void*,SIZE_T,ID3D11InputLayout**) override;
    public:HRESULT nativeCreateSamplerState(const D3D11_SAMPLER_DESC*,ID3D11SamplerState**) override;
    public:HRESULT nativeCreateBlendState(const D3D11_BLEND_DESC*,ID3D11BlendState**) override;
    public:HRESULT nativeCreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC*,ID3D11DepthStencilState**) override;
    public:HRESULT nativeCreateRasterizerState(const D3D11_RASTERIZER_DESC*,ID3D11RasterizerState**) override;
    public:HRESULT nativeGetDeviceRemovedReason() override;
    public:D3D_FEATURE_LEVEL nativeGetFeatureLevel() override;
    public:UINT nativeGetCreationFlags() override;
    public:void nativeGetImmediateContext(ID3D11DeviceContext**) override;
    public:HRESULT openSurface(HWND window,UINT w,UINT h,std::shared_ptr<gpu::Surface>& out) override {
        if (!bound.expired()) return DXGI_ERROR_INVALID_CALL;
        std::shared_ptr<gpu::Surface> surface;
        const auto result=gpu::createSurface(state->adapter,window,w,h,surface);
        if (FAILED(result)) return result;
        try { out=std::make_shared<ImmediateSurface>(std::move(surface)); }
        catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
        bound=out; return S_OK;
    }
    public:HRESULT backBuffer(const std::shared_ptr<gpu::Surface>& s,UINT w,UINT h,
                 const std::shared_ptr<gpu::FlipSelection>& flip,UINT index,OpenDXUnknown** out) override {
        if (!out) return E_POINTER;
        *out=nullptr;
        D3D11_TEXTURE2D_DESC desc{w,h,1,1,DXGI_FORMAT_B8G8R8A8_UNORM,{1,0},D3D11_USAGE_DEFAULT,D3D11_BIND_RENDER_TARGET,0,0};
        ID3D11Texture2D* tex=nullptr;
        const auto result=make<Texture>(&tex,this,state,desc);
        if (FAILED(result)) return result;
        auto* concrete=static_cast<Texture*>(tex);
        concrete->surface=s; concrete->flip=flip; concrete->index=index;
        *out=tex; return S_OK;
    }
    public:odx::dri::Generation driGeneration() const override {
        // AMD Vega uses generic API semantics with its own native queue implementation.
        if (state->adapter.driver==gpu::Driver::amdgpu) {
            const auto ip=state->adapter.graphicsIp;
            return {"amdgpu",ip>=1200?"RDNA4":ip>=1100?"RDNA3":ip>=1003?"RDNA2":ip>=1000?"RDNA1":"VEGA6"};
        }
        return odx::dri::intelGeneration(state->adapter.driver==gpu::Driver::xe?"xe":"i915",state->adapter.graphicsIp);
    }
};

/** Uploads one complete BGRA subresource, honoring row pitch without exposing partial updates. */
inline bool upload(Texture& texture,const void* input,UINT pitch) {
    const uint64_t row=uint64_t(texture.desc.Width)*4;
    if (!input || pitch<row || texture.data.pixels.empty()) return false;
    // Depth and render targets have no upload storage in this milestone.
    for (UINT y=0;y<texture.desc.Height;++y)
        std::memcpy(texture.data.pixels.data()+size_t(y)*texture.desc.Width,static_cast<const char*>(input)+size_t(y)*pitch,row);
    ++texture.data.revision; return true;
}









class Context final : public Child<ID3D11DeviceContext,Context> {
    Device* parent;
    Ref<Buffer> vertices, constants;
    Ref<Vs> vs; Ref<Ps> ps; Ref<Layout> layout; Ref<Sampler> sampler;
    Ref<Rtv> rt; Ref<Dsv> ds; Ref<Srv> srv;
    Ref<Blend> blend; Ref<Depth> depth; Ref<Raster> raster;
    UINT stride=0, offset=0;
    D3D_PRIMITIVE_TOPOLOGY topology=static_cast<D3D_PRIMITIVE_TOPOLOGY>(0);
    D3D11_VIEWPORT viewport{};
    RECT scissor{};
    bool blendValid=true, depthValid=false, rasterValid=false;

    /** Rejects cross-device bindings before replacing the previous retained interface. */
    template<class T,class I> bool bind(Ref<T>& destination,I* input) {
        auto* value=dynamic_cast<T*>(input);
        if (input && (!value || value->state!=state)) { unsupported("cross-device binding"); return false; }
        destination.reset(value); return true;
    }
    Texture* target() const { return rt ? static_cast<Texture*>(rt->resource.get()) : nullptr; }
    public:Context(Device* d):Child(d,d->state),parent(d) {}
    public:~Context() { parent->context=nullptr; }
    public:D3D11_DEVICE_CONTEXT_TYPE nativeGetType() override;
    public:UINT nativeGetContextFlags() override;
    public:void nativeVSSetConstantBuffers(UINT first,UINT count,ID3D11Buffer* const* values) override;
    public:void nativePSSetShaderResources(UINT first,UINT count,ID3D11ShaderResourceView* const* values) override;
    public:void nativePSSetSamplers(UINT first,UINT count,ID3D11SamplerState* const* values) override;
    public:void nativeVSSetShader(ID3D11VertexShader* v,ID3D11ClassInstance* const* instances,UINT count) override;
    public:void nativePSSetShader(ID3D11PixelShader* v,ID3D11ClassInstance* const* instances,UINT count) override;
    public:void nativeIASetInputLayout(ID3D11InputLayout* v) override;
    public:void nativeIASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY t) override;
    public:void nativeIASetVertexBuffers(UINT first,UINT count,ID3D11Buffer* const* v,const UINT* strides,const UINT* offsets) override;
    public:void nativeOMSetRenderTargets(UINT count,ID3D11RenderTargetView* const* v,ID3D11DepthStencilView* z) override;
    public:void nativeOMSetBlendState(ID3D11BlendState* b,const FLOAT*,UINT mask) override;
    public:void nativeOMSetDepthStencilState(ID3D11DepthStencilState* d,UINT ref) override;
    public:void nativeRSSetState(ID3D11RasterizerState* r) override;
    public:void nativeRSSetViewports(UINT count,const D3D11_VIEWPORT* v) override;
    public:void nativeRSSetScissorRects(UINT count,const RECT* r) override;
    public:HRESULT nativeMap(ID3D11Resource* resource,UINT sub,D3D11_MAP type,UINT flags,D3D11_MAPPED_SUBRESOURCE* out) override;
    public:void nativeUnmap(ID3D11Resource* resource,UINT sub) override;
    public:void nativeUpdateSubresource(ID3D11Resource* resource,UINT sub,const D3D11_BOX* box,const void* data,UINT pitch,UINT) override;
    public:void nativeClearRenderTargetView(ID3D11RenderTargetView* view,const FLOAT color[4]) override;
    public:void nativeClearDepthStencilView(ID3D11DepthStencilView* view,UINT flags,FLOAT z,UINT8) override;
    public:void nativeFlush() override;
    public:void nativeClearState() override;
    public:void nativeDrawInstanced(UINT count,UINT instances,UINT first,UINT firstInstance) override;
    public:void nativeDraw(UINT count,UINT first) override;
};



} // namespace odx::dri::d3d11::native
