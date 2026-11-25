
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Collide_ClosestFacingClipT(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,float *param_7,uint *param_8)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float local_110 [45];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  float *local_c;
  float local_8;
  
  uVar3 = 0;
  local_10 = 0;
  pfVar2 = local_110 + 2;
  iVar1 = 0xf;
  local_18 = param_1;
  local_c = param_2;
  do {
    pfVar2[-2] = 0.0;
    pfVar2[-1] = 0.0;
    *pfVar2 = 0.0;
    pfVar2 = pfVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_1c = *(uint *)(param_1 + 4);
  if (local_1c == 0) {
    return 0;
  }
  local_14 = 0;
  do {
    pfVar2 = (float *)(local_14 + *(int *)(param_1 + 8));
    if (*pfVar2 * *param_2 +
        pfVar2[1] * param_2[1] + *(float *)(local_14 + 8 + *(int *)(param_1 + 8)) * param_2[2] <=
        _DAT_0080c5c4) {
      pfVar2 = pfVar2 + 4;
      pfVar4 = local_110;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      local_54 = 0xffffffff;
      local_20 = 3;
      iVar1 = Collide_ClipPolyUntilEmpty(local_110);
      param_2 = local_c;
      if (iVar1 != 0) {
        local_8 = 3.4028235e+38;
        iVar1 = Collide_MinQuotientOrClip(param_5,param_6,&local_8);
        param_2 = local_c;
        if ((iVar1 != 0) && (local_8 < *param_7 != (local_8 == *param_7))) {
          *param_7 = local_8;
          *param_8 = uVar3;
          local_10 = 1;
        }
      }
    }
    uVar3 = uVar3 + 1;
    local_14 = local_14 + 0x34;
    param_1 = local_18;
  } while (uVar3 < local_1c);
  return local_10;
}

