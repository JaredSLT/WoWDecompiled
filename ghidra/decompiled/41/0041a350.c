
void __fastcall
StrideQsortCutoff8(uint param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_fc [30];
  uint auStack_84 [30];
  uint local_c;
  int local_8;
  
  uVar1 = param_3;
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  param_3 = (param_2 - 1) * param_3 + param_1;
  local_8 = 0;
LAB_0041a384:
  if (8 < (param_3 - param_1) / uVar1 + 1) {
    SwapEqualByteRanges(uVar1);
    uVar4 = param_3 + uVar1;
    local_c = param_1;
LAB_0041a3e0:
    local_c = local_c + uVar1;
    if (local_c <= param_3) goto code_r0x0041a3ef;
    goto LAB_0041a400;
  }
  StrideCallbackThenSwapRanges(uVar1,param_4,param_5);
  goto LAB_0041a3a4;
code_r0x0041a3ef:
  iVar3 = (*param_4)(param_5);
  if (iVar3 < 1) goto LAB_0041a3e0;
LAB_0041a400:
  do {
    uVar4 = uVar4 - uVar1;
    if (uVar4 <= param_1) break;
    iVar3 = (*param_4)(param_5);
  } while (-1 < iVar3);
  if (local_c <= uVar4) {
    SwapEqualByteRanges(uVar1);
    goto LAB_0041a3e0;
  }
  SwapEqualByteRanges(uVar1);
  uVar2 = local_c;
  if ((int)((uVar4 - param_1) + -1) < (int)(param_3 - local_c)) {
    if (local_c < param_3) {
      auStack_84[local_8] = local_c;
      auStack_fc[local_8] = param_3;
      local_8 = local_8 + 1;
    }
    if (param_1 + uVar1 < uVar4) {
      param_3 = uVar4 - uVar1;
      goto LAB_0041a384;
    }
  }
  else {
    if (param_1 + uVar1 < uVar4) {
      auStack_84[local_8] = param_1;
      auStack_fc[local_8] = uVar4 - uVar1;
      local_8 = local_8 + 1;
    }
    param_1 = uVar2;
    if (uVar2 < param_3) goto LAB_0041a384;
  }
LAB_0041a3a4:
  local_8 = local_8 + -1;
  if (local_8 < 0) {
    return;
  }
  param_3 = auStack_fc[local_8];
  param_1 = auStack_84[local_8];
  goto LAB_0041a384;
}

