
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

float10 __thiscall CameraRoll_ReduceByTwoPiTurns(undefined4 param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = TheTruncateItCalls(param_1);
  fVar2 = (float10)iVar1 * (float10)_DAT_00cf5734;
  if (param_2 < DAT_007ffd74) {
    fVar2 = fVar2 - (float10)_DAT_00cf5734;
  }
  return (float10)param_2 - fVar2;
}

