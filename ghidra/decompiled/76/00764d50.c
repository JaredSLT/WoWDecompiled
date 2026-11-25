
void __thiscall CSimpleTop_SwapDeviceCopyState(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = Fastcall_AddRefOrNull();
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(int *)(param_1 + 0x78) = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)CGxDevice_CallVfuncF0();
    puVar3 = (undefined4 *)TextureGetMips_WaitField120();
    puVar3 = (undefined4 *)*puVar3;
    for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    }
    CGxDevice_CallVfuncF4();
    Camera_ForwardModeToDevice();
  }
  return;
}

