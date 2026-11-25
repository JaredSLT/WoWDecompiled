
undefined4 __fastcall FixupSpan_OuterMul0x1c_InnerMul8_4_2(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_c;
  
  puVar2 = param_3;
  uVar3 = param_3[1];
  if (param_2 < uVar3) {
    return 0;
  }
  uVar1 = *param_3;
  if (param_2 < uVar1 * 0x1c + uVar3) {
    return 0;
  }
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar3 + param_1;
  }
  param_3[1] = uVar3;
  local_c = 0;
  if (uVar1 != 0) {
    param_3 = (uint *)0x0;
    do {
      iVar4 = puVar2[1] + (int)param_3;
      uVar3 = *(uint *)(iVar4 + 8);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 4) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 4) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 8) = iVar5;
      uVar3 = *(uint *)(iVar4 + 0x10);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0xc) * 4) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0x10) = iVar5;
      uVar3 = *(uint *)(iVar4 + 0x18);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0x14) * 2) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0x18) = iVar5;
      local_c = local_c + 1;
      param_3 = (uint *)((int)param_3 + 0x1c);
    } while (local_c < *puVar2);
  }
  return 1;
}

