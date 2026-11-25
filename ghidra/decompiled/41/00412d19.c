
undefined4 Crt_LangId400_HexMatchOrAlphaTail(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 local_7c [120];
  
  iVar1 = (*DAT_00883b94)((ushort)param_1 & 0x3ff | 0x400,1,local_7c,0x78);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = AsciiHexToInt_Bias0xffffffd(local_7c);
  if ((param_1 != iVar1) && (param_2 != 0)) {
    sVar2 = CountLeadingAlpha_AZaz(DAT_00883b84);
    sVar3 = _strlen(DAT_00883b84);
    if (sVar2 == sVar3) {
      return 0;
    }
  }
  return 1;
}

