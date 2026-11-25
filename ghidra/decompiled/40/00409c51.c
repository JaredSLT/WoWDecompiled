
void Crt_SetX87Cw10000_ClearStatus10008(void)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar3 = (int *)Crt_AddrOfThreadXcptInfo();
  iVar1 = *piVar3;
  Crt_SetX87Cw_Value10000_Mask30000();
  if ((iVar1 != 0) && (puVar2 = *(uint **)(iVar1 + 4), (*puVar2 & 0x10008) != 0)) {
    puVar2[8] = 0;
    puVar2[9] = 0xffff;
  }
  return;
}

