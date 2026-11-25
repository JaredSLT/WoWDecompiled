
void __fastcall COsMenu_DestroyAndUnlink(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  DestroyMenu(*(HMENU *)(param_1 + 0x14));
  if (*(HACCEL *)(param_1 + 0x18) != (HACCEL)0x0) {
    DestroyAcceleratorTable(*(HACCEL *)(param_1 + 0x18));
  }
  uVar4 = DAT_00884e78;
  iVar2 = 0;
  iVar5 = -1;
  if (0 < (int)DAT_00884e78) {
    do {
      iVar5 = iVar2;
      if (*(int *)(DAT_00884e7c + iVar2 * 4) == param_1) break;
      iVar2 = iVar2 + 1;
      iVar5 = -1;
    } while (iVar2 < (int)DAT_00884e78);
  }
  uVar1 = DAT_00884e78 - 1;
  *(undefined4 *)(DAT_00884e7c + iVar5 * 4) = *(undefined4 *)(DAT_00884e7c + uVar1 * 4);
  if ((DAT_00884e78 < uVar1) && (DAT_00884e74 < uVar1)) {
    uVar3 = DAT_00884e80;
    if (DAT_00884e80 == 0) {
      if (uVar1 < 0x40) {
        uVar3 = uVar1;
        for (uVar4 = uVar4 - 2 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar3 = uVar4;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00884e80 = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar4 = uVar1;
    if (uVar1 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
    }
    COsMenuBarPtr_SetCapacity(uVar4);
  }
  DAT_00884e78 = uVar1;
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCOsMenu___00834618,0xfffffffe,0);
  }
  return;
}

