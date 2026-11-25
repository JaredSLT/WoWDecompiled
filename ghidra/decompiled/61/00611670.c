
undefined8 __fastcall ReturnQword20_IfDwords10to1cZero_ViaField110(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  if ((*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) &&
     (*(int *)(iVar1 + 0x18) == 0 && *(int *)(iVar1 + 0x1c) == 0)) {
    return *(undefined8 *)(iVar1 + 0x20);
  }
  return 0;
}

