
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall MoveFlag_Signed9cFrom10or20(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x20) == 0) {
      fVar2 = (float10)DAT_007ffd74;
    }
    else {
      fVar2 = -(float10)*(float *)(param_1 + 0x9c);
    }
  }
  else {
    fVar2 = (float10)*(float *)(param_1 + 0x9c);
  }
  if ((uVar1 & 0x200f) != 0) {
    fVar2 = fVar2 * (float10)_DAT_008012cc;
  }
  return fVar2;
}

