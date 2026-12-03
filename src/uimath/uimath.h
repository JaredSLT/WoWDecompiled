#ifndef UIMATH_H
#define UIMATH_H

#include <stdint.h>

/* parsed / (768 * sqrt(aspect^2 + 1)). A zero denominator returns 0. */
float wow_abs_dimension(float parsed, float aspect);

/* UnitAttackSpeed: server millisecond int times 0.001. Not a swing timer. */
float wow_attack_interval(int32_t server_value);

#endif
