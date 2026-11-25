
void __thiscall OsGuiMenu_InsertHotkeyGap(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(int *)(param_1 + 0x2c) + 1;
  if (*(uint *)(param_1 + 0x28) < uVar4) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = Code_558bec8b(uVar4);
    }
    uVar3 = Code_558bec8b_2(uVar4,iVar2);
    OsGuiMenuHotkey_SetCapacity(uVar3);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  iVar2 = *(int *)(param_1 + 0x2c) + -1;
  if (param_2 < iVar2) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 * 8);
      *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + -8 + iVar2 * 8);
      iVar2 = iVar2 + -1;
      puVar1[1] = puVar1[-1];
    } while (param_2 < iVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 8) = 0xffffffff;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 8) = 0xffffffff;
  return;
}

