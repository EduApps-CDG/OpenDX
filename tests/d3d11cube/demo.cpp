#include "scene.hpp"
#include "../cube_scene.hpp"
#include <opendx.h>
#include <gtk/gtk.h>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <string_view>

namespace {
using namespace scene11;
struct Demo {
    Scene scene;
    Com<IDXGISwapChain3> chain;
    GtkApplication* app=nullptr;
    std::chrono::steady_clock::time_point start=std::chrono::steady_clock::now();
    UINT width=0,height=0;
    bool failed=false;
    unsigned frames=0;

    /** Transposes the shared cube's row-vector camera into the VS constant rows. */
    Matrix transform(float time) {
        const float x=0.45f+time*0.71f,y=0.65f+time*1.17f;
        const float cx=std::cos(x),sx=std::sin(x),cy=std::cos(y),sy=std::sin(y);
        Matrix world{{{cy,0,-sy,0},{sx*sy,cx,sx*cy,0},{cx*sy,-sx,cx*cy,0},{0,0,5,1}}};
        const float aspect=float(width)/height,scale=2.1445069f*std::min(1.0f,aspect),z=20.0f/19.9f;
        Matrix projection{{{scale/aspect,0,0,0},{0,scale,0,0},{0,0,z,1},{0,0,-0.1f*z,0}}},result{};
        // The bytecode computes output components as dot products with b0 rows.
        for (unsigned row=0;row<4;++row)
            for (unsigned col=0;col<4;++col)
                for (unsigned k=0;k<4;++k) result[col][row]+=world[row][k]*projection[k][col];
        return result;
    }
    void resize(UINT w,UINT h) {
        if (w==width && h==height) return;
        scene.context->OMSetRenderTargets(0,nullptr,nullptr);
        scene.rtv.reset(); scene.dsv.reset(); scene.depthTexture.reset();
        require(chain->ResizeBuffers(2,w,h,DXGI_FORMAT_B8G8R8A8_UNORM,DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING),"resize");
        width=w; height=h;
        std::printf("D3D11 demo: resized to %u x %u\n",width,height);
    }
    void frame(GtkWidget* window) {
        const auto w=gtk_widget_get_width(window),h=gtk_widget_get_height(window);
        if (w<=0 || h<=0) return;
        resize(unsigned(w),unsigned(h));
        Com<ID3D11Texture2D> buffer;
        require(chain->GetBuffer(chain->GetCurrentBackBufferIndex(),&ID3D11Texture2D::interfaceId,
                                 reinterpret_cast<void**>(buffer.put())),"GetBuffer");
        // Views are released after each flip so ResizeBuffers can retire both slots.
        scene.attach(buffer.p,width,height);
        const char* pose=std::getenv("OPENDX_CUBE_POSE");
        const float seconds=pose?0:std::chrono::duration<float>(std::chrono::steady_clock::now()-start).count();
        scene.draw(transform(seconds));
        require(chain->Present(0,DXGI_PRESENT_ALLOW_TEARING),"Present");
        scene.context->OMSetRenderTargets(0,nullptr,nullptr); scene.rtv.reset();
        // An optional frame count makes repeatable headless smoke tests possible.
        ++frames;
        if (frames==2 && std::getenv("OPENDX_DEMO_RESIZE")) {
            gtk_window_set_default_size(GTK_WINDOW(window),320,240);
            gtk_window_unmaximize(GTK_WINDOW(window));
        }
        if (const char* limit=std::getenv("OPENDX_DEMO_FRAMES"); limit && frames>=std::strtoul(limit,nullptr,10)) {
            std::printf("D3D11 demo: completed %u frames at %u x %u\n",frames,width,height);
            g_application_quit(G_APPLICATION(app));
        }
    }
};

gboolean tick(GtkWidget* window,GdkFrameClock*,gpointer data) {
    auto& demo=*static_cast<Demo*>(data);
    try { demo.frame(window); return G_SOURCE_CONTINUE; }
    catch (const std::exception&) { demo.failed=true; g_application_quit(G_APPLICATION(demo.app)); return G_SOURCE_REMOVE; }
}
void activate(GtkApplication* app,gpointer data) {
    auto& demo=*static_cast<Demo*>(data); demo.app=app;
    try {
        const char* pose=std::getenv("OPENDX_CUBE_POSE");
        const auto mesh=cubeScene::cubeVertices(pose && std::string_view(pose)=="reverse");
        std::vector<uint32_t> atlas(cubeScene::atlasWidth*cubeScene::atlasHeight);
        // Use the same six logo tiles as the D3D9 and D3D12 samples.
        for (unsigned face=0;face<cubeScene::faceCount;++face)
            for (unsigned y=0;y<cubeScene::tileSize;++y)
                for (unsigned x=0;x<cubeScene::tileSize;++x)
                    atlas[(face/4*cubeScene::tileSize+y)*cubeScene::atlasWidth+face%4*cubeScene::tileSize+x]=
                        cubeScene::faceTexel(logoTexture::pixels[y*cubeScene::tileSize+x],cubeScene::faceColors[face]);
        static_assert(sizeof(cubeScene::Vertex)==sizeof(Vertex));
        std::vector<Vertex> vertices(mesh.size()); std::memcpy(vertices.data(),mesh.data(),sizeof(mesh));
        demo.scene.initialize(vertices.data(),vertices.size(),atlas.data(),cubeScene::atlasWidth,cubeScene::atlasHeight);
        auto* window=gtk_application_window_new(app);
        gtk_window_set_title(GTK_WINDOW(window),"OpenDX D3D11 cube");
        gtk_window_set_default_size(GTK_WINDOW(window),640,480);
        Com<IDXGIFactory4> factory;
        require(CreateDXGIFactory1(&IDXGIFactory4::interfaceId,reinterpret_cast<void**>(factory.put())),"factory");
        DXGI_SWAP_CHAIN_DESC1 desc{}; desc.Width=640; desc.Height=480; desc.Format=DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.SampleDesc={1,0}; desc.BufferUsage=DXGI_USAGE_RENDER_TARGET_OUTPUT; desc.BufferCount=2;
        desc.SwapEffect=DXGI_SWAP_EFFECT_FLIP_DISCARD; desc.Flags=DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING;
        Com<IDXGISwapChain1> chain;
        require(factory->CreateSwapChainForHwnd(demo.scene.device.p,window,&desc,nullptr,nullptr,chain.put()),"swap chain");
        require(chain->QueryInterface(&IDXGISwapChain3::interfaceId,reinterpret_cast<void**>(demo.chain.put())),"swap chain 3");
        demo.width=640; demo.height=480;
        gtk_widget_add_tick_callback(window,tick,&demo,nullptr); gtk_window_present(GTK_WINDOW(window));
    } catch (const std::exception&) { demo.failed=true; g_application_quit(G_APPLICATION(app)); }
}
}
int main(int argc,char** argv) {
    OpenDX runtime(argc,argv);
    Demo demo;
    auto* app=gtk_application_new("org.opendx.D3D11Cube",G_APPLICATION_NON_UNIQUE);
    g_signal_connect(app,"activate",G_CALLBACK(activate),&demo);
    const int status=g_application_run(G_APPLICATION(app),0,nullptr);
    g_object_unref(app);
    return demo.failed?1:status;
}
