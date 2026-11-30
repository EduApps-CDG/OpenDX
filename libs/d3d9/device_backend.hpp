#pragma once

#include <d3d9.h>

class D3D9DeviceBackend {
    /** Releases the backend's device resources. */
    public:virtual ~D3D9DeviceBackend() = default;

    /** Transfers an initialized backend to the Direct3D device. */
    public:static void attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend);

    /** Fills the full color backbuffer with the supplied D3D color. */
    public:virtual HRESULT clear(D3DCOLOR color) = 0;

    /** Presents the completed backbuffer to its window. */
    public:virtual HRESULT present(HWND window) = 0;

    /** Returns the status of the native device. */
    public:virtual HRESULT cooperativeLevel() const = 0;

    /** Replaces the drawable backbuffer using the supplied presentation settings. */
    public:virtual HRESULT reset(HWND window, const D3DPRESENT_PARAMETERS& parameters) = 0;

    /** Renders a list of screen-space XYZRHW vertices with packed diffuse color. */
    public:virtual HRESULT drawTriangles(const void* vertices, UINT count, UINT stride) = 0;
};
