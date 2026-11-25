
void __fastcall Lightning_SetTexture(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  uVar1 = Fastcall_AddRefOrNull();
  *(undefined4 *)(param_1 + 100) = uVar1;
  return;
}

