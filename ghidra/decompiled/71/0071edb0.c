
undefined4 __fastcall FixupRecords_Stride0x7c_CountTimes0x24(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  uVar2 = param_3[1];
  if (param_2 < uVar2) {
    return 0;
  }
  uVar1 = *param_3;
  if (param_2 < uVar1 * 0x7c + uVar2) {
    return 0;
  }
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 + param_1;
  }
  param_3[1] = uVar2;
  local_c = 0;
  if (uVar1 != 0) {
    local_8 = 0;
    do {
      uVar2 = *(uint *)(param_3[1] + 0x18 + local_8);
      iVar4 = param_3[1] + local_8;
      if (param_2 < uVar2) {
        return 0;
      }
      if (param_2 < uVar2 + *(int *)(iVar4 + 0x14) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 + param_1;
      }
      *(int *)(iVar4 + 0x18) = iVar3;
      iVar3 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x1c);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = RebaseSpan_CountTimes0x24(iVar4 + 0x24);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(iVar4 + 0x40);
      if (param_2 < uVar2) {
        return 0;
      }
      if (param_2 < uVar2 + *(int *)(iVar4 + 0x3c) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x3c) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 + param_1;
      }
      *(int *)(iVar4 + 0x40) = iVar3;
      iVar3 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x44);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = RebaseSpan_CountTimes0x24(iVar4 + 0x4c);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(iVar4 + 0x68);
      if (param_2 < uVar2) {
        return 0;
      }
      if (param_2 < uVar2 + *(int *)(iVar4 + 100) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 100) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 + param_1;
      }
      *(int *)(iVar4 + 0x68) = iVar3;
      uVar2 = *(uint *)(iVar4 + 0x70);
      if (param_2 < uVar2) {
        return 0;
      }
      if (param_2 < uVar2 + *(int *)(iVar4 + 0x6c) * 4) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x6c) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 + param_1;
      }
      *(int *)(iVar4 + 0x70) = iVar3;
      uVar2 = *(uint *)(iVar4 + 0x78);
      if (param_2 < uVar2) {
        return 0;
      }
      if (param_2 < uVar2 + *(int *)(iVar4 + 0x74) * 0xc) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x74) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 + param_1;
      }
      *(int *)(iVar4 + 0x78) = iVar3;
      local_c = local_c + 1;
      local_8 = local_8 + 0x7c;
    } while (local_c < *param_3);
  }
  return 1;
}

