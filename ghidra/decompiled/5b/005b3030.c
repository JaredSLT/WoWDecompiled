
bool __thiscall WaitField8_CopyNameOrZero27(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 == -1) {
    Import_Sleep();
    iVar1 = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 8) != 0) {
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    return *(int *)(param_1 + 8) == 0;
  }
  param_3[0x10] = 0;
  SStr_CopyCapped(param_3,param_1 + 0xd,0x40);
  puVar2 = (undefined4 *)(param_1 + 0x54);
  puVar3 = param_3 + 0x11;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return *(int *)(param_1 + 8) == 0;
}

