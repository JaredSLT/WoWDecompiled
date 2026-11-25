
void __fastcall CPlayerMoveEvent_CopyMaskedInfo(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(param_2 + 0x30) = *(uint *)(param_1 + 0x10) & 0x75a07dff;
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
    uVar1 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_2 + 0x4c) = 1;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x38);
  return;
}

