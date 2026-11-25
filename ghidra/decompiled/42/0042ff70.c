
void __thiscall OsGui_AppendChildSetParent(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  HWND pHVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x18) + 1;
  if (*(uint *)(param_1 + 0x14) < uVar6) {
    uVar3 = *(uint *)(param_1 + 0x20);
    if (uVar3 == 0) {
      if (uVar6 < 0x40) {
        uVar3 = uVar6;
        for (uVar2 = *(uint *)(param_1 + 0x18) & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar3 = uVar2;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar4 = Code_558bec8b_3(uVar6,uVar3);
    COsControlPtr_SetCapacity(uVar4);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar1 + 1;
  *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = param_2;
  pHVar5 = GetParent(*(HWND *)(param_2 + 0x14));
  if (pHVar5 != *(HWND *)(param_1 + 4)) {
    SetParent(*(HWND *)(param_2 + 0x14),*(HWND *)(param_1 + 4));
  }
  return;
}

