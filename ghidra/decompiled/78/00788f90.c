
void __fastcall CSimpleMessageScrollFrame_FreeDisplayNodeArray(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = 0;
    do {
      (**(code **)(*(int *)(*(int *)(param_1 + 8) + iVar1) + 4))(0);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0);
  }
  return;
}

