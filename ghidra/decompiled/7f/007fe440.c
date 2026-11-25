
undefined4 __fastcall Cursor8_Base10_ReadU16(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
  return CONCAT22((short)((uint)*(int *)(param_1 + 0x10) >> 0x10),uVar1);
}

