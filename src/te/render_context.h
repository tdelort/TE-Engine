#pragma once

#include <te/time.h>
#include <te/camera.h>
#include <te/frame_render_resource_context.h>

namespace te
{
    struct render_context
    {
        frame_render_resource_context& m_resource_context;
        veer::display::render::texture_2d_desc m_backbuffer_desc;
        const camera& m_camera;
        const time& m_time;
    };
} // namespace te