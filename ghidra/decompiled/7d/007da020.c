
int __fastcall
Bitmap_OrRowsFromFrameByPitch(int *param_1,int param_2,int param_3,int param_4,undefined2 param_5,byte *param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 local_8;
  
  if ((((param_2 < 0) || (bVar1 = param_6[1], param_1[1] < (int)((uint)bVar1 + param_2))) ||
      (param_3 < 0)) || (*param_1 < (int)((uint)*param_6 + param_3))) {
    return 6;
  }
  local_8 = 0;
  switch(param_5) {
  case 1:
  case 6:
    break;
  case 2:
  case 5:
  case 7:
    goto LAB_007da0d6;
  default:
    return 3;
  }
  if (param_4 != 1) {
    if (param_4 == 2) {
      local_8 = 1;
      goto LAB_007da0d6;
    }
    if (param_4 == 4) {
      local_8 = 1;
      goto LAB_007da0d6;
    }
  }
  local_8 = 1;
LAB_007da0d6:
  iVar2 = FT_Stream_EnterFrame();
  if (iVar2 != 0) {
    return iVar2;
  }
  Bitmap_OrShiftedBitsIntoRows((uint)bVar1 * param_4,local_8,param_2 * param_4,param_3);
  FT_Stream_ExitFrame();
  return 0;
}

