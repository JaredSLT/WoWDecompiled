
void __thiscall CSimpleFontString_AppendTripleAtField320(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 800) + 1;
  *(int *)(param_1 + 800) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x328)) {
    if (iVar1 == 0) {
      CSimpleFontString_PtrArray_ScalarDeletingDestructor(0);
      *(undefined4 *)(param_1 + 0x324) = 0;
      *(undefined4 *)(param_1 + 0x328) = 0;
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
    else {
      CSimpleFontString_PtrArray_Resize(iVar1);
      *(int *)(param_1 + 0x328) = iVar1;
    }
  }
  iVar1 = *(int *)(param_1 + 800);
  if (iVar1 != *(int *)(param_1 + 0x334)) {
    if (iVar1 == 0) {
      CSimpleFontString_FreeOwned();
      *(undefined4 *)(param_1 + 0x330) = 0;
      *(undefined4 *)(param_1 + 0x334) = 0;
      *(undefined4 *)(param_1 + 0x338) = 0;
    }
    else {
      CSimpleFontString_PtrArray_Resize(iVar1);
      *(int *)(param_1 + 0x334) = iVar1;
    }
  }
  iVar1 = *(int *)(param_1 + 800);
  if (iVar1 != *(int *)(param_1 + 0x340)) {
    if (iVar1 == 0) {
      ScalarDtor_FreePlus8_delete(0);
      *(undefined4 *)(param_1 + 0x33c) = 0;
      *(undefined4 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x344) = 0;
    }
    else {
      PtrVec_H_SetCapExact(iVar1);
      *(int *)(param_1 + 0x340) = iVar1;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x32c) + -4 + *(int *)(param_1 + 800) * 4) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x338) + -4 + *(int *)(param_1 + 800) * 4) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x344) + -4 + *(int *)(param_1 + 800) * 4) = 0;
  return;
}

