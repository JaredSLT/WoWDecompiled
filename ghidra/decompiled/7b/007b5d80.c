
void __thiscall Push_Field80_Inc_Field7c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = iVar1 + 1;
  *(undefined4 *)(param_1 + 0x80 + iVar1 * 4) = param_2;
  return;
}

