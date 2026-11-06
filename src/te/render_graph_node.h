#pragma once

#include <te/render_context.h>

namespace veer::display::render
{
    class render_thread;
} // namespace veer::display::render

namespace te
{
    class render_graph_node
    {
    public:
        render_graph_node();

        virtual void render(const render_context& _ctx, vdr::render_thread& _render_thread) = 0;
    };
} // namespace te