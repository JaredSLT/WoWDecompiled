
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Movement_ProbeCreatureBox(float param_1,float param_2,float param_3)

{
  param_1 = param_1 * param_3 * _DAT_007ffa24;
  if (param_3 < param_1 * _DAT_0080c740) {
    param_1 = param_3 * _DAT_0080c73c;
  }
  Movement_C_QueryNinePlaneHit(param_2 * param_3,param_1);
  return;
}

