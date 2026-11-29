#include "types.h"

extern f32 logf(f32 value);

f32 logf_check(f32 x)
{
    int m_inf = 0xFF800000;

    if (x == 0.0f) {
        return *(f32 *)&m_inf;
    }
    return logf(x);
}
