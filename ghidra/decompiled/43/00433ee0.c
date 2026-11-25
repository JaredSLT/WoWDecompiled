
void __thiscall TreeView_AppendStride12_SetItemMask4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  int local_8;
  
  local_8 = IndexOfZero_Field88_stride3();
  if (local_8 == -1) {
    uVar3 = *(int *)(param_1 + 0x88) + 1;
    if (*(uint *)(param_1 + 0x84) < uVar3) {
      iVar1 = *(int *)(param_1 + 0x90);
      if (iVar1 == 0) {
        iVar1 = Code_558bec8b_4(uVar3);
      }
      uVar2 = Code_558bec8b_5(uVar3,iVar1);
      OsGuiTreeItemParams_SetCapacity(uVar2);
    }
    iVar1 = *(int *)(param_1 + 0x88);
    *(int *)(param_1 + 0x88) = iVar1 + 1;
    if (*(int *)(param_1 + 0x8c) + iVar1 * 0xc != 0) {
      StoreZero_at_plus4();
    }
    local_8 = *(int *)(param_1 + 0x88) + -1;
  }
  iVar1 = local_8 * 0xc;
  *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x8c)) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4 + iVar1) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x8c) + 8 + iVar1) = 0;
  local_2c = 4;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110d,0,(LPARAM)&local_2c);
  return;
}

