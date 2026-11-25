
undefined4 __fastcall Cursor8_Base10_ReadU32(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  return uVar1;
}

