
void __fastcall CharComponent_ClearEquipSlot4a8_2(int param_1)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x3f8) != 0) {
      iVar3 = 0;
      do {
        uVar1 = CharComponent_ClearEquipSlot4a8(iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0xc);
    }
    uVar2 = (undefined3)((uint)uVar1 >> 8);
    if (*(char *)(param_1 + 0x3fc) != '\0') {
      Item_SelectAttachThenUpdate_Slots14to18(*(undefined1 *)(param_1 + 0x400),
                   CONCAT31(uVar2,*(char *)(param_1 + 0x3ff) == '\x0e'));
      *(undefined4 *)(param_1 + 0x3fc) = 0;
      *(undefined4 *)(param_1 + 0x400) = 0;
      uVar2 = extraout_var;
    }
    if (*(char *)(param_1 + 0x404) != '\0') {
      Item_SelectAttachThenUpdate_Slots14to18(*(undefined1 *)(param_1 + 0x408),
                   CONCAT31(uVar2,*(char *)(param_1 + 0x407) == '\x0e'));
      *(undefined4 *)(param_1 + 0x404) = 0;
      *(undefined4 *)(param_1 + 0x408) = 0;
    }
  }
  return;
}

