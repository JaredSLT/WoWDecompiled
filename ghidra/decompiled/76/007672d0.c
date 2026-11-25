
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 CLayoutFrame_BlendCenterFromEdges(float param_1,float param_2,float param_3)

{
  if (param_1 != _DAT_00cf550c) {
    if (param_2 != _DAT_00cf550c) {
      return ((float10)param_1 + (float10)param_2) * (float10)_DAT_007ffa24;
    }
    if (param_3 != DAT_007ffd74) {
      return (float10)param_3 * (float10)_DAT_007ffa24 + (float10)param_1;
    }
  }
  if ((param_2 != _DAT_00cf550c) && (param_3 != DAT_007ffd74)) {
    return (float10)param_2 - (float10)param_3 * (float10)_DAT_007ffa24;
  }
  return (float10)_DAT_00cf550c;
}

