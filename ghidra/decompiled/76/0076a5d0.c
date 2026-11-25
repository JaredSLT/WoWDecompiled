
void __thiscall CSimpleFrame_ReplaceBackdrop(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1ac) != 0) {
    CSimpleFrame_ReleaseBackdropNine();
    iVar1 = *(int *)(param_1 + 0x1ac);
    if (iVar1 != 0) {
      Field8_ReleaseThenSwapVtable();
      Field8_ReleaseThenSwapVtable();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  if (param_2 != 0) {
    CSimpleTexture_BuildBackdrop(param_1);
  }
  *(int *)(param_1 + 0x1ac) = param_2;
  return;
}

