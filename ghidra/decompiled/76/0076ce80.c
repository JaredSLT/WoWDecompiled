
void __thiscall CSimpleFrame_SwapRef31c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = Fastcall_AddRefOrNull();
  }
  if (*(int *)(param_1 + 0x31c) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0x31c) = uVar1;
  *(undefined4 *)(param_1 + 800) = 0xffffffff;
  return;
}

