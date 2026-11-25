
uint CDetailDoodadInst_GetOrCreate(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = DAT_00cb0030;
  if (((DAT_00cb0030 & 1) == 0) && (DAT_00cb0030 != 0)) {
    iVar4 = *(int *)(DAT_00cb0030 + 0x90);
    piVar1 = (int *)(DAT_00cb0030 + 0x90);
    if (iVar4 != 0) {
      uVar2 = *(uint *)(DAT_00cb0030 + 0x94);
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar3 + 0x94);
      *piVar1 = 0;
      *(undefined4 *)(uVar3 + 0x94) = 0;
    }
    return uVar3;
  }
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x98,s___AVCDetailDoodadInst___0086b64c,0xfffffffe,8);
  if (iVar4 != 0) {
    uVar3 = ClearFourSlots_ZeroField90_ReturnThis();
    return uVar3;
  }
  return 0;
}

