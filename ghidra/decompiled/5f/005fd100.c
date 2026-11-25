
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall Unit_C_SelectMoveAnimId(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  uVar1 = *(uint *)(param_1 + 0x9e8);
  if ((uVar1 & 0xf) == 0) {
    return (param_2 & 0xfffffff8) == 0;
  }
  if (((*(byte *)(param_1 + 0xd58) & 0x70) != 0) && ((param_2 & 4) != 0)) {
    if ((uVar1 & 0x200000) != 0) {
      if ((uVar1 & 0x3c) == 0) {
        *param_3 = (-(uint)((uVar1 & 2) != 0) & 3) + 0x2a;
        return true;
      }
      if ((uVar1 & 0x30) != 0) {
        *param_3 = 0x29;
        return true;
      }
      *param_3 = 0x2c - (uint)((uVar1 & 4) != 0);
      return true;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4);
    if (((iVar2 != 0) && (uVar3 = *(uint *)(iVar2 + 0x18), (uVar3 & 4) == 0)) &&
       ((uVar3 & 0x200) != 0)) {
      *param_3 = 0x87;
      return true;
    }
    if ((uVar1 & 2) != 0) {
      *param_3 = 0xd;
      return true;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x110) + 0x213) & 2) != 0) {
      *param_3 = 0x77;
      return true;
    }
    fVar4 = (float10)Movement_SelectTravelSpeed(0);
    if ((float10)_DAT_0080c484 <= fVar4) {
      *param_3 = 0x8f;
      return true;
    }
    if ((float10)*(float *)(param_1 + 0xa30) + (float10)*(float *)(param_1 + 0xa30) < fVar4) {
      *param_3 = 5;
      return true;
    }
    *param_3 = 4;
  }
  return true;
}

