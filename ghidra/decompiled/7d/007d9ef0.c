
int __fastcall Bitmap_UnpackByShortFormat6(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_c [8];
  
  iVar1 = 0;
  switch(*(undefined2 *)(param_2 + 6)) {
  case 1:
  case 2:
  case 8:
    iVar1 = FT_Stream_UnpackFieldsByCodes(local_c);
    if (iVar1 == 0) {
      *(undefined1 *)param_3 = local_c[0];
      *(char *)((int)param_3 + 1) = (char)local_c._1_4_;
      *(char *)((int)param_3 + 2) = SUB41(local_c._1_4_,1);
      *(undefined1 *)((int)param_3 + 5) = 0;
      *(undefined1 *)((int)param_3 + 6) = 0;
      *(undefined1 *)((int)param_3 + 7) = 0;
      *(char *)((int)param_3 + 3) = SUB41(local_c._1_4_,2);
      *(char *)(param_3 + 1) = SUB41(local_c._1_4_,3);
      return 0;
    }
    break;
  default:
    if ((*(short *)(param_2 + 4) != 2) && (*(short *)(param_2 + 4) != 5)) {
      return 3;
    }
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    param_3[1] = *(undefined4 *)(param_2 + 0x14);
    break;
  case 6:
  case 7:
  case 9:
    iVar1 = FT_Stream_UnpackFieldsByCodes(param_3);
    return iVar1;
  }
  return iVar1;
}

