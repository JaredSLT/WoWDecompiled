
void __fastcall CSimpleMessageFrame_FreeMessageData(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x35c);
  while (iVar2 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x360) + -8 + iVar2 * 8);
    iVar2 = iVar2 + -1;
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x360) + iVar2 * 8) = 0;
  }
  if (*(int *)(param_1 + 0x360) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x360),s___AUMessageData___0087a5dc,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  return;
}

