
bool __fastcall CGxFormat_ClearResize256_EnumWglOrD3d(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2[1] != 0) {
    uVar1 = 0;
    do {
      RetOnly_228();
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2[1]);
  }
  param_2[1] = 0;
  param_2[3] = 0x40;
  if (*param_2 < 0x100) {
    CGxFormat_Resize(0x100);
  }
  if (param_1 == 0) {
    Adfmt_SelectWglPixelFormats();
  }
  else if (param_1 == 1) {
    CGxDeviceD3d_EnumModesIntoFormatList();
    return param_2[1] != 0;
  }
  return param_2[1] != 0;
}

