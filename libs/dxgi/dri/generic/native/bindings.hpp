// OpenDX DRI stub generator SHA-256: 7d15a1b6621686c29f4bd98fbba95c99634263a7db2777a5451f0b6c65af7c39
#pragma once
#include "private.hpp"

namespace odx::dri::dxgi::native {

/** Calls the native bodies without recursively entering public dispatch. */
class Access {
    /** Calls the existing native body for IDXGIAdapter::QueryInterface. */
    public:static HRESULT WINAPI IDXGIAdapter_QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Adapter&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIAdapter::AddRef. */
    public:static unsigned long WINAPI IDXGIAdapter_AddRef(::IDXGIAdapter& receiver) {
        return static_cast<Adapter&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIAdapter::Release. */
    public:static unsigned long WINAPI IDXGIAdapter_Release(::IDXGIAdapter& receiver) {
        return static_cast<Adapter&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIAdapter::GetParent. */
    public:static HRESULT WINAPI IDXGIAdapter_GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Adapter&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIAdapter::GetDesc. */
    public:static HRESULT WINAPI IDXGIAdapter_GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) {
        return static_cast<Adapter&>(receiver).nativeGetDesc(stubArg0);
    }

    /** Calls the existing native body for IDXGIAdapter1::QueryInterface. */
    public:static HRESULT WINAPI IDXGIAdapter1_QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Adapter&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIAdapter1::AddRef. */
    public:static unsigned long WINAPI IDXGIAdapter1_AddRef(::IDXGIAdapter1& receiver) {
        return static_cast<Adapter&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIAdapter1::Release. */
    public:static unsigned long WINAPI IDXGIAdapter1_Release(::IDXGIAdapter1& receiver) {
        return static_cast<Adapter&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIAdapter1::GetParent. */
    public:static HRESULT WINAPI IDXGIAdapter1_GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Adapter&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIAdapter1::GetDesc. */
    public:static HRESULT WINAPI IDXGIAdapter1_GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
        return static_cast<Adapter&>(receiver).nativeGetDesc(stubArg0);
    }

    /** Calls the existing native body for IDXGIAdapter1::GetDesc1. */
    public:static HRESULT WINAPI IDXGIAdapter1_GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
        return static_cast<Adapter&>(receiver).nativeGetDesc1(stubArg0);
    }

    /** Calls the existing native body for IDXGIFactory::QueryInterface. */
    public:static HRESULT WINAPI IDXGIFactory_QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory::AddRef. */
    public:static unsigned long WINAPI IDXGIFactory_AddRef(::IDXGIFactory& receiver) {
        return static_cast<Factory&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIFactory::Release. */
    public:static unsigned long WINAPI IDXGIFactory_Release(::IDXGIFactory& receiver) {
        return static_cast<Factory&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIFactory::GetParent. */
    public:static HRESULT WINAPI IDXGIFactory_GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory::EnumAdapters. */
    public:static HRESULT WINAPI IDXGIFactory_EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory::MakeWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory_MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
        return static_cast<Factory&>(receiver).nativeMakeWindowAssociation(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory::GetWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory_GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) {
        return static_cast<Factory&>(receiver).nativeGetWindowAssociation(stubArg0);
    }

    /** Calls the existing native body for IDXGIFactory1::QueryInterface. */
    public:static HRESULT WINAPI IDXGIFactory1_QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory1::AddRef. */
    public:static unsigned long WINAPI IDXGIFactory1_AddRef(::IDXGIFactory1& receiver) {
        return static_cast<Factory&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIFactory1::Release. */
    public:static unsigned long WINAPI IDXGIFactory1_Release(::IDXGIFactory1& receiver) {
        return static_cast<Factory&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIFactory1::GetParent. */
    public:static HRESULT WINAPI IDXGIFactory1_GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory1::EnumAdapters. */
    public:static HRESULT WINAPI IDXGIFactory1_EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory1::MakeWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory1_MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
        return static_cast<Factory&>(receiver).nativeMakeWindowAssociation(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory1::GetWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory1_GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) {
        return static_cast<Factory&>(receiver).nativeGetWindowAssociation(stubArg0);
    }

    /** Calls the existing native body for IDXGIFactory1::EnumAdapters1. */
    public:static HRESULT WINAPI IDXGIFactory1_EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters1(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory1::IsCurrent. */
    public:static bool WINAPI IDXGIFactory1_IsCurrent(::IDXGIFactory1& receiver) {
        return static_cast<Factory&>(receiver).nativeIsCurrent();
    }

    /** Calls the existing native body for IDXGIFactory4::QueryInterface. */
    public:static HRESULT WINAPI IDXGIFactory4_QueryInterface(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory4::AddRef. */
    public:static unsigned long WINAPI IDXGIFactory4_AddRef(::IDXGIFactory4& receiver) {
        return static_cast<Factory&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIFactory4::Release. */
    public:static unsigned long WINAPI IDXGIFactory4_Release(::IDXGIFactory4& receiver) {
        return static_cast<Factory&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIFactory4::GetParent. */
    public:static HRESULT WINAPI IDXGIFactory4_GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory4::EnumAdapters. */
    public:static HRESULT WINAPI IDXGIFactory4_EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory4::MakeWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory4_MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
        return static_cast<Factory&>(receiver).nativeMakeWindowAssociation(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory4::GetWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory4_GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) {
        return static_cast<Factory&>(receiver).nativeGetWindowAssociation(stubArg0);
    }

    /** Calls the existing native body for IDXGIFactory4::EnumAdapters1. */
    public:static HRESULT WINAPI IDXGIFactory4_EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters1(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory4::IsCurrent. */
    public:static bool WINAPI IDXGIFactory4_IsCurrent(::IDXGIFactory4& receiver) {
        return static_cast<Factory&>(receiver).nativeIsCurrent();
    }

    /** Calls the existing native body for IDXGIFactory4::CreateSwapChainForHwnd. */
    public:static HRESULT WINAPI IDXGIFactory4_CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
        return static_cast<Factory&>(receiver).nativeCreateSwapChainForHwnd(queue, window, desc, fullscreen, restriction, output);
    }

    /** Calls the existing native body for IDXGIFactory5::QueryInterface. */
    public:static HRESULT WINAPI IDXGIFactory5_QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory5::AddRef. */
    public:static unsigned long WINAPI IDXGIFactory5_AddRef(::IDXGIFactory5& receiver) {
        return static_cast<Factory&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIFactory5::Release. */
    public:static unsigned long WINAPI IDXGIFactory5_Release(::IDXGIFactory5& receiver) {
        return static_cast<Factory&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIFactory5::GetParent. */
    public:static HRESULT WINAPI IDXGIFactory5_GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory5::EnumAdapters. */
    public:static HRESULT WINAPI IDXGIFactory5_EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory5::MakeWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory5_MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
        return static_cast<Factory&>(receiver).nativeMakeWindowAssociation(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory5::GetWindowAssociation. */
    public:static HRESULT WINAPI IDXGIFactory5_GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) {
        return static_cast<Factory&>(receiver).nativeGetWindowAssociation(stubArg0);
    }

    /** Calls the existing native body for IDXGIFactory5::EnumAdapters1. */
    public:static HRESULT WINAPI IDXGIFactory5_EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
        return static_cast<Factory&>(receiver).nativeEnumAdapters1(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIFactory5::IsCurrent. */
    public:static bool WINAPI IDXGIFactory5_IsCurrent(::IDXGIFactory5& receiver) {
        return static_cast<Factory&>(receiver).nativeIsCurrent();
    }

    /** Calls the existing native body for IDXGIFactory5::CreateSwapChainForHwnd. */
    public:static HRESULT WINAPI IDXGIFactory5_CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
        return static_cast<Factory&>(receiver).nativeCreateSwapChainForHwnd(queue, window, desc, fullscreen, restriction, output);
    }

    /** Calls the existing native body for IDXGIFactory5::CheckFeatureSupport. */
    public:static HRESULT WINAPI IDXGIFactory5_CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
        return static_cast<Factory&>(receiver).nativeCheckFeatureSupport(feature, data, size);
    }

    /** Calls the existing native body for IDXGIObject::QueryInterface. */
    public:static HRESULT WINAPI IDXGIObject_QueryInterface(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) {
        // An adapter or factory can supply the shared base interface.
        if (auto* adapter = dynamic_cast<Adapter*>(&receiver)) return adapter->nativeQueryInterface(stubArg0, stubArg1);
        return static_cast<Factory&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGIObject::AddRef. */
    public:static unsigned long WINAPI IDXGIObject_AddRef(::IDXGIObject& receiver) {
        // An adapter or factory can supply the shared base interface.
        if (auto* adapter = dynamic_cast<Adapter*>(&receiver)) return adapter->nativeAddRef();
        return static_cast<Factory&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGIObject::Release. */
    public:static unsigned long WINAPI IDXGIObject_Release(::IDXGIObject& receiver) {
        // An adapter or factory can supply the shared base interface.
        if (auto* adapter = dynamic_cast<Adapter*>(&receiver)) return adapter->nativeRelease();
        return static_cast<Factory&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGIObject::GetParent. */
    public:static HRESULT WINAPI IDXGIObject_GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) {
        // An adapter or factory can supply the shared base interface.
        if (auto* adapter = dynamic_cast<Adapter*>(&receiver)) return adapter->nativeGetParent(stubArg0, stubArg1);
        return static_cast<Factory&>(receiver).nativeGetParent(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGISwapChain1::QueryInterface. */
    public:static HRESULT WINAPI IDXGISwapChain1_QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<FlipChain&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGISwapChain1::AddRef. */
    public:static unsigned long WINAPI IDXGISwapChain1_AddRef(::IDXGISwapChain1& receiver) {
        return static_cast<FlipChain&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGISwapChain1::Release. */
    public:static unsigned long WINAPI IDXGISwapChain1_Release(::IDXGISwapChain1& receiver) {
        return static_cast<FlipChain&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGISwapChain1::Present. */
    public:static HRESULT WINAPI IDXGISwapChain1_Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
        return static_cast<FlipChain&>(receiver).nativePresent(syncInterval, flags);
    }

    /** Calls the existing native body for IDXGISwapChain1::GetBuffer. */
    public:static HRESULT WINAPI IDXGISwapChain1_GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
        return static_cast<FlipChain&>(receiver).nativeGetBuffer(index, iid, output);
    }

    /** Calls the existing native body for IDXGISwapChain1::ResizeBuffers. */
    public:static HRESULT WINAPI IDXGISwapChain1_ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
        return static_cast<FlipChain&>(receiver).nativeResizeBuffers(count, width, height, format, flags);
    }

    /** Calls the existing native body for IDXGISwapChain3::QueryInterface. */
    public:static HRESULT WINAPI IDXGISwapChain3_QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<FlipChain&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for IDXGISwapChain3::AddRef. */
    public:static unsigned long WINAPI IDXGISwapChain3_AddRef(::IDXGISwapChain3& receiver) {
        return static_cast<FlipChain&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for IDXGISwapChain3::Release. */
    public:static unsigned long WINAPI IDXGISwapChain3_Release(::IDXGISwapChain3& receiver) {
        return static_cast<FlipChain&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for IDXGISwapChain3::Present. */
    public:static HRESULT WINAPI IDXGISwapChain3_Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
        return static_cast<FlipChain&>(receiver).nativePresent(syncInterval, flags);
    }

    /** Calls the existing native body for IDXGISwapChain3::GetBuffer. */
    public:static HRESULT WINAPI IDXGISwapChain3_GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) {
        return static_cast<FlipChain&>(receiver).nativeGetBuffer(index, iid, output);
    }

    /** Calls the existing native body for IDXGISwapChain3::ResizeBuffers. */
    public:static HRESULT WINAPI IDXGISwapChain3_ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
        return static_cast<FlipChain&>(receiver).nativeResizeBuffers(count, width, height, format, flags);
    }

    /** Calls the existing native body for IDXGISwapChain3::GetCurrentBackBufferIndex. */
    public:static unsigned int WINAPI IDXGISwapChain3_GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
        return static_cast<FlipChain&>(receiver).nativeGetCurrentBackBufferIndex();
    }

};

} // namespace odx::dri::dxgi::native
