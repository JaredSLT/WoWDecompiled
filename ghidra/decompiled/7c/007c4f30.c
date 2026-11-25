
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MoveFlag_StoreWrappedAngle1c(int param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  
  if (param_3 == 0) {
    MoveFlag_Signed9cFrom10or20();
  }
  fVar1 = (float10)thunk___cintrindisp2();
  if (fVar1 < (float10)DAT_007ffd74) {
    fVar1 = fVar1 + (float10)_DAT_00cf5d00;
  }
  *(float *)(param_1 + 0x1c) = (float)fVar1;
  return;
}

