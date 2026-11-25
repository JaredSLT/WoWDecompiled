
int __fastcall FontFace_LoadHorzOrVertHeader(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  if ((char)param_3 == '\0') {
    iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,0);
    if (iVar1 != 0) {
      return 0x432;
    }
    local_8 = param_1 + 0xd8;
  }
  else {
    *(undefined1 *)(param_1 + 0x128) = 0;
    iVar1 = (**(code **)(param_1 + 0x1f8))();
    if (iVar1 != 0) {
      return 0;
    }
    local_8 = param_1 + 300;
    *(undefined1 *)(param_1 + 0x128) = 1;
  }
  iVar1 = FT_Stream_UnpackFieldsByCodes(local_8);
  if (iVar1 == 0) {
    *(undefined4 *)(local_8 + 0x24) = 0;
    *(undefined4 *)(local_8 + 0x28) = 0;
    iVar1 = FontFace_LoadHorzOrVertMetrics(param_3);
  }
  return iVar1;
}

