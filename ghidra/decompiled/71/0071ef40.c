
undefined4 __fastcall FixupRecords_Stride0xdc_CountTimes2(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  uVar3 = param_3[1];
  if (param_2 < uVar3) {
    return 0;
  }
  uVar1 = *param_3;
  if (param_2 < uVar1 * 0xdc + uVar3) {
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
    local_8 = 0;
    do {
      uVar3 = *(uint *)(param_3[1] + 0x18 + local_8);
      iVar4 = param_3[1] + local_8;
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0x14) * 2) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0x18) = iVar2;
      uVar3 = *(uint *)(iVar4 + 0x20);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0x1c) * 2) {
        return 0;
      }
      if (*(int *)(iVar4 + 0x1c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0x20) = iVar2;
      iVar2 = FixupOneSpan_Mul8_StoreParam3_1(iVar4 + 0x28);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x30);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul0xc_StoreParam3_1(iVar4 + 0x38);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul8_StoreParam3_1(iVar4 + 0x44);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x4c);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = RebaseSpan_CountTimes2(iVar4 + 0x54);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul8_StoreParam3_1(iVar4 + 0x60);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x68);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = RebaseSpan_CountTimes4(iVar4 + 0x70);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul8_StoreParam3_1(iVar4 + 0x7c);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0x84);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = RebaseSpan_CountTimes4(iVar4 + 0x8c);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(iVar4 + 0xac);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0xa8) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xa8) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0xac) = iVar2;
      iVar2 = FixupOneSpan_Mul4_StoreParam3_1(iVar4 + 0xb0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FixupOneSpan_Mul2_StoreParam3_1(iVar4 + 0xb8);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(iVar4 + 200);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0xc4) * 8) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xc4) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 200) = iVar2;
      uVar3 = *(uint *)(iVar4 + 0xd0);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < uVar3 + *(int *)(iVar4 + 0xcc) * 4) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xcc) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0xd0) = iVar2;
      uVar3 = *(uint *)(iVar4 + 0xd8);
      if (param_2 < uVar3) {
        return 0;
      }
      if (param_2 < *(int *)(iVar4 + 0xd4) + uVar3) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xd4) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar3 + param_1;
      }
      *(int *)(iVar4 + 0xd8) = iVar2;
      local_c = local_c + 1;
      local_8 = local_8 + 0xdc;
    } while (local_c < *param_3);
  }
  return 1;
}

