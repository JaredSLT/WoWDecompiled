
undefined4 CopySlots_0x11_to_0x14_IfKindUnder5(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((((iVar1 != 0) && (0 < iVar1)) && (iVar1 < 5)) && (param_1[0x15] != 0)) {
    *param_2 = param_1[0x11];
    param_2[1] = param_1[0x12];
    param_2[2] = param_1[0x13];
    param_2[3] = param_1[0x14];
    return 1;
  }
  return 0;
}

