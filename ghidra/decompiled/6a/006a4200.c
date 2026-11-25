
uint __fastcall Record40_AssetsReady(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = Collide_RequireAllRecordsIf1d4();
  if ((char)uVar1 == '\0') {
LAB_006a420e:
    return uVar1 & 0xffffff00;
  }
  uVar3 = 0;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x1d8) + 0x38 + iVar4) != 0) {
        iVar2 = Texture_WaitField140OrError57(0);
        uVar1 = 0;
        if (iVar2 == 0) goto LAB_006a420e;
      }
      if (*(int *)(*(int *)(param_1 + 0x1d8) + 0x3c + iVar4) != 0) {
        iVar2 = Texture_WaitField140OrError57(0);
        uVar1 = 0;
        if (iVar2 == 0) goto LAB_006a420e;
      }
      uVar1 = *(uint *)(param_1 + 0x1dc);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x40;
    } while (uVar3 < uVar1);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

