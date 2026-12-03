#include "uimath/uimath.h"

#include <math.h>

float wow_abs_dimension(float parsed, float aspect)
{
    float denom;

    denom = 768.0f * sqrtf(aspect * aspect + 1.0f);
    if (denom == 0.0f)
        return 0.0f;
    return parsed / denom;
}

float wow_attack_interval(int32_t server_value)
{
    return (float)server_value * 0.001f;
}
