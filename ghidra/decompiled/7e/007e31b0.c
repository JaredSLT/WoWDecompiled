
int __fastcall AF_Atan256ViaDivFixTable(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    if (-1 < iVar3) {
      return 0;
    }
    return 0x100;
  }
  if (iVar3 == 0) {
    if (-1 < iVar1) {
      return 0x80;
    }
    return -0x80;
  }
  iVar4 = 0;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    iVar1 = -iVar1;
    iVar4 = 0x100;
  }
  iVar2 = iVar3;
  if (iVar1 < 0) {
    iVar2 = -iVar1;
    iVar4 = iVar4 + -0x80;
    iVar1 = iVar3;
  }
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar2 == iVar1) {
    iVar4 = iVar4 + 0x40;
    goto LAB_007e3250;
  }
  if (iVar1 < iVar2) {
    iVar3 = FT_DivFixShift16();
    iVar3 = *(int *)(&DAT_00820a78 + (iVar3 >> 8) * 4);
  }
  else {
    iVar3 = FT_DivFixShift16();
    iVar3 = 0x80 - *(int *)(&DAT_00820a78 + (iVar3 >> 8) * 4);
  }
  iVar4 = iVar4 + iVar3;
LAB_007e3250:
  if (0x100 < iVar4) {
    iVar4 = iVar4 + -0x200;
  }
  return iVar4;
}

