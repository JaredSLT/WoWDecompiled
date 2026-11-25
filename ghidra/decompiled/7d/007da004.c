
int __fastcall
switchD_007d9f11::switchdataD_007da004
          (int *param_1,char *param_2,int param_3,int param_4,undefined2 param_5,byte *param_6)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 in_EAX;
  int *piVar4;
  int iVar5;
  byte unaff_BL;
  int unaff_EDI;
  byte in_CF;
  undefined4 uStack_8;
  byte bVar3;
  
  pbVar1 = (byte *)(unaff_EDI + -0x6044ff83);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = (bVar3 - unaff_BL) - in_CF;
  *(uint *)(unaff_EDI + 0x7d) =
       *(uint *)(unaff_EDI + 0x7d) >> 1 |
       (uint)(bVar2 < unaff_BL || (byte)(bVar3 - unaff_BL) < in_CF) << 0x1f;
  piVar4 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + *param_2 + (char)*param_1);
  *piVar4 = *piVar4 + (int)piVar4;
  piVar4[-0x1bdbdbdc] = (int)(param_2 + piVar4[-0x1bdbdbdc]);
  if (((((int)param_2 < 0) || (bVar2 = param_6[1], param_1[1] < (int)(param_2 + bVar2))) ||
      (param_3 < 0)) || (*param_1 < (int)((uint)*param_6 + param_3))) {
    return 6;
  }
  uStack_8 = 0;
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
      uStack_8 = 1;
      goto LAB_007da0d6;
    }
    if (param_4 == 4) {
      uStack_8 = 1;
      goto LAB_007da0d6;
    }
  }
  uStack_8 = 1;
LAB_007da0d6:
  iVar5 = FT_Stream_EnterFrame();
  if (iVar5 != 0) {
    return iVar5;
  }
  Bitmap_OrShiftedBitsIntoRows((uint)bVar2 * param_4,uStack_8,(int)param_2 * param_4,param_3);
  FT_Stream_ExitFrame();
  return 0;
}

