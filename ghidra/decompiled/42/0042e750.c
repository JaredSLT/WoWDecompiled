
void __thiscall OsGuiMenu_EraseHotkeySlot(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  for (; param_2 < iVar2 + -1; param_2 = param_2 + 1) {
    iVar3 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(iVar3 + param_2 * 8) = *(undefined4 *)(iVar3 + 8 + param_2 * 8);
    *(undefined4 *)(iVar3 + 4 + param_2 * 8) = *(undefined4 *)(iVar3 + 0xc + param_2 * 8);
  }
  uVar1 = iVar2 - 1;
  if ((*(uint *)(param_1 + 0x2c) < uVar1) && (*(uint *)(param_1 + 0x28) < uVar1)) {
    uVar4 = *(uint *)(param_1 + 0x34);
    if (uVar4 == 0) {
      if (uVar1 < 0x20) {
        uVar4 = uVar1;
        for (uVar5 = iVar2 - 2U & uVar1; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
          uVar4 = uVar5;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x34) = 0x20;
        uVar4 = 0x20;
      }
    }
    uVar5 = uVar1;
    if (uVar1 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar1 % uVar4) + uVar1;
    }
    OsGuiMenuHotkey_SetCapacity(uVar5);
  }
  *(uint *)(param_1 + 0x2c) = uVar1;
  return;
}

