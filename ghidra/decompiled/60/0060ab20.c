
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Unit_DrunkTripleCos(uint param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2 == DAT_007ffd74) {
    return (float10)DAT_007ffd74;
  }
  fVar2 = (float10)param_1 * (float10)_DAT_007ffaac * (float10)param_2;
  fVar1 = (float)fVar2;
  fVar2 = (float10)fcos(fVar2 * (float10)_DAT_0080c5e0);
  fVar3 = (float10)fcos((float10)fVar1 * (float10)_DAT_0080c5dc);
  fVar4 = (float10)fcos((float10)fVar1 * (float10)_DAT_0080c5d8);
  return (float10)_DAT_0080c4bc * (float10)param_2 *
         (fVar4 + fVar3 + fVar2) * (float10)_DAT_0080c5d4;
}

