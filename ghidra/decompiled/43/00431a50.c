
undefined4 __fastcall EditMask_Return1IfNoMask(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 1;
  }
  uVar1 = EditMask_CharAllowed();
  return uVar1;
}

