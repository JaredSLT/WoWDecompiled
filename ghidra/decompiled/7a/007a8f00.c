
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileObject_ReleaseSlot_CloseSFileIfZero(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  _DAT_00cf56f4 = _DAT_00cf56f4 + 1;
  iVar4 = SoundFileObject_SlotFromPackedIndex();
  *(undefined1 *)(iVar4 + 0x11c + param_1 * 8) = 0;
  piVar1 = (int *)(iVar4 + 0x114);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (*(int *)(iVar4 + 0x108) != 0) {
      SFile_CloseAndFreeFile(*(int *)(iVar4 + 0x108));
      *(undefined4 *)(iVar4 + 0x108) = 0;
      _DAT_00cf56ec = _DAT_00cf56ec + 1;
    }
    piVar1 = (int *)(DAT_00cf56d4 + iVar4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      uVar3 = piVar1[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)DAT_00cf56d8;
    piVar1[1] = DAT_00cf56d8[1];
    DAT_00cf56d8[1] = iVar4;
    DAT_00cf56d8 = piVar1;
  }
  return;
}

