
undefined4 __fastcall Cursor8_Base10_ReadU8_Callers1(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),uVar1);
}

