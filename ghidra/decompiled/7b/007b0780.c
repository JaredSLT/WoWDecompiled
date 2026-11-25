
void __fastcall CLightning_FreePtrArray(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  while (iVar3 != 0) {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + -4 + iVar1) & 0xfffffffe;
    if (uVar2 != 0) {
      CLightning_ReleaseVectors();
      SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s__H_0082f25c,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCLightning___0087d6c8,0xfffffffe,0);
  }
  return;
}

