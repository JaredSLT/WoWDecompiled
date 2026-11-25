
undefined4 __fastcall FixupSpan_OuterMul0x10_InnerUnscaled_StoreOff_c(int param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  puVar3 = param_3;
  uVar4 = param_3[1];
  if (param_2 < uVar4) {
    return 0;
  }
  uVar2 = *param_3;
  if (param_2 < uVar2 * 0x10 + uVar4) {
    return 0;
  }
  if (uVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 + param_1;
  }
  param_3[1] = uVar4;
  param_3 = (uint *)0x0;
  if (uVar2 != 0) {
    iVar5 = 0;
    do {
      uVar4 = puVar3[1];
      uVar2 = *(uint *)(iVar5 + 0xc + uVar4);
      piVar1 = (int *)(iVar5 + 8 + uVar4);
      if (param_2 < uVar2) {
        return 0;
      }
      iVar6 = *piVar1;
      if (param_2 < iVar6 + uVar2) {
        return 0;
      }
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = uVar2 + param_1;
      }
      piVar1[1] = iVar6;
      param_3 = (uint *)((int)param_3 + 1);
      iVar5 = iVar5 + 0x10;
    } while (param_3 < *puVar3);
  }
  return 1;
}

