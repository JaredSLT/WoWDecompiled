
int __fastcall FontFace_TakeFrames288And290(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,&local_8);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x288) = local_8;
    iVar1 = FT_Stream_TakeFrameCursor(param_1 + 0x28c);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28c) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
  }
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,&local_8);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x290) = local_8;
    iVar1 = FT_Stream_TakeFrameCursor(param_1 + 0x294);
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  return 0;
}

