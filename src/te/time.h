#pragma once

#include <veer/core/timestamp.h>
#include <veer/core/timer.h>

namespace te
{
    struct time
    {
        veer::duration m_previous_frame_duration{};
        veer::timer m_app_timer{};
        veer::timer m_frame_timer{};
        uint64_t m_frame_number{0u};
    };
}