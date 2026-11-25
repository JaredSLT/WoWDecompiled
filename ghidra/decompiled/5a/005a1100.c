
void __fastcall GfxObj_UploadTruncRectClearF34(int param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CGxDevice_ReturnPtr1ec();
  uVar1 = TheTruncateItCalls();
  local_24 = uVar1;
  local_20 = TheTruncateItCalls();
  local_8 = 0;
  local_c = uVar1;
  local_1c = TheTruncateItCalls();
  local_c = local_20;
  local_8 = 0;
  local_18 = TheTruncateItCalls();
  local_14 = *(undefined4 *)(param_1 + 0xf48);
  local_10 = *(undefined4 *)(param_1 + 0xf4c);
  if ((*(int *)(param_1 + 0x2848) != 0) || (*(int *)(param_1 + 0x2854) != 0)) {
    local_20 = TheTruncateItCalls();
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xbc))(*(int **)(param_1 + 0x38a8),&local_24);
  *(undefined4 *)(param_1 + 0xf34) = 0;
  return;
}

