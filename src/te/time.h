#pragma once

#include <veer/os/time/timestamp.h>
#include <veer/os/time/timer.h>

namespace te
{
    // hehehehe
    namespace vost = veer::os::time;

    struct time
    {
        vost::duration m_previous_frame_duration{};
        vost::timer m_app_timer{};
        vost::timer m_frame_timer{};
        uint64_t m_frame_number{0u};
    };
}