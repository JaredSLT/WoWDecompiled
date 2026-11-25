
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Stride34_WriteScaledTexel(undefined4 param_1,float *param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = Stride34Array_FindByPlus4();
  if (iVar3 == 0) {
    return 0;
  }
  fVar2 = *(float *)(iVar3 + 0x1c) * _DAT_00806524 + _DAT_007ffa24;
  param_3 = param_3 * _DAT_00806558;
  fVar1 = *(float *)(iVar3 + 0x20);
  *param_2 = (*(float *)(iVar3 + 0x18) * _DAT_00806528 + _DAT_007ffa24) -
             param_4 * _DAT_00806554 * *(float *)(iVar3 + 0x20);
  *param_5 = _DAT_007ff9d8 - (fVar2 - param_3 * fVar1);
  return 1;
}

