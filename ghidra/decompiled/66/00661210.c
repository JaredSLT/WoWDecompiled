
void BitOut_PackThenUnlink203(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *extraout_EDX;
  int *piVar4;
  int iVar5;
  int local_43c;
  int local_438 [261];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  Crt_chkstk_Probe();
  uStack_14 = *extraout_EDX;
  uStack_1c = 0x66122e;
  BitOut_BindBufZeroAcc();
  uStack_14 = 0x661239;
  Clear203Stride6_Sentinel3054();
  uStack_14 = (uint)*param_3;
  local_18 = param_2;
  uStack_1c = param_1;
  puStack_20 = &local_18;
  uStack_24 = 0x661258;
  uVar1 = BitOut_PackBytesEnd100();
  *extraout_EDX = uVar1;
  while (((local_438[4] & 1U) == 0 && (local_438[4] != 0))) {
    uStack_14 = 0x661274;
    Unlink_Clear_Link0_And_Link4();
  }
  if (local_438[3] != 0) {
    if (((local_438[4] & 1U) == 0) && (local_438[4] != 0)) {
      piVar3 = (int *)((int)local_438 + (local_438[4] - *(int *)(local_438[3] + 4)) + 0xc);
    }
    else {
      piVar3 = (int *)(local_438[4] & 0xfffffffe);
    }
    *piVar3 = local_438[3];
    *(int *)(local_438[3] + 4) = local_438[4];
    local_438[3] = 0;
    local_438[4] = 0;
  }
  while (((local_438[1] & 1U) == 0 && (local_438[1] != 0))) {
    uStack_14 = 0x6612cc;
    Unlink_Clear_Link0_And_Link4();
  }
  if (local_438[0] != 0) {
    if (((local_438[1] & 1U) == 0) && (local_438[1] != 0)) {
      piVar3 = (int *)((int)local_438 + (local_438[1] - *(int *)(local_438[0] + 4)));
    }
    else {
      piVar3 = (int *)(local_438[1] & 0xfffffffe);
    }
    *piVar3 = local_438[0];
    *(int *)(local_438[0] + 4) = local_438[1];
    local_438[0] = 0;
    local_438[1] = 0;
  }
  iVar5 = 0x203;
  piVar3 = &local_43c;
  do {
    piVar4 = piVar3 + -6;
    if (piVar3[-6] != 0) {
      uStack_14 = 0xffffffff;
      local_18 = 0x661333;
      piVar2 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
      *piVar2 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar3[-5];
      *piVar4 = 0;
      piVar3[-5] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar3 = piVar4;
  } while (iVar5 != 0);
  return;
}

