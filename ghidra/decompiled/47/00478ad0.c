
void __thiscall CharComponent_StoreItemAndApplySlot(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2;
  *(undefined1 *)(param_1 + 10) = 1;
  *(int *)(param_1 + 0x4a8 + (int)param_2 * 4) = param_3;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (param_2 == (undefined4 *)0x0) goto LAB_00478b00;
    if (param_2 != (undefined4 *)0x1) {
      return;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    if (param_2 == (undefined4 *)0x1) {
      if (param_3 != 0) {
        CharComponent_ReleaseM2NodeForSlot();
        CharComponent_ReleaseM2NodeForSlot();
      }
      Item_ApplyShoulderObjectComponent();
      return;
    }
    if (param_2 != (undefined4 *)0xa) {
      if (param_2 != (undefined4 *)0xb) {
        param_2 = (undefined4 *)(param_3 + 0x38);
        iVar2 = 0;
        do {
          if ((*(char *)*param_2 != '\0') &&
             (*(int *)(&DAT_00803bf8 + (iVar2 + iVar1 * 10) * 4) != -1)) {
            (*(code *)(&DAT_00b42424)[iVar2])(iVar1,param_3,1);
          }
          iVar2 = iVar2 + 1;
          param_2 = param_2 + 1;
        } while (iVar2 < 8);
        return;
      }
      if (param_3 != 0) {
        CharComponent_ReleaseM2NodeForSlot();
      }
      Item_ApplyQuiverObjectComponent();
      return;
    }
    ItemObjectComponents_ApplyCapeBlp();
    return;
  }
LAB_00478b00:
  if (param_3 != 0) {
    CharComponent_ReleaseM2NodeForSlot();
  }
  ItemObjectComponents_BuildHeadModel();
  return;
}

