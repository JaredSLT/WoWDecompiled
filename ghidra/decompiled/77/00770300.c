
undefined4 __thiscall CSimpleFrame_SetTextureRefCC(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0xcc) != 0) && (param_2 != 0)) && (iVar1 = CountDwordsBetweenPointers(), iVar1 == 0)) {
    return 1;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = Fastcall_AddRefOrNull();
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  CSimpleFrame_OrLayerBitIfC8();
  return 1;
}

