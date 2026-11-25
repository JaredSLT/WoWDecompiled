
uint Crt_EnumLocaleMatchCountry(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_7c [120];
  
  uVar1 = AsciiHexToInt_Bias0xffffffd(param_1);
  iVar2 = (*DAT_00883b94)(uVar1,(-(uint)(DAT_00883b78 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_00883b8c = 0;
    uVar3 = 1;
  }
  else {
    iVar2 = Crt_stricmp(DAT_00883b88,local_7c);
    if (iVar2 == 0) {
      iVar2 = MatchShort_DAT_008320c4_Return0(uVar1);
      if (iVar2 != 0) {
        DAT_00883b8c = DAT_00883b8c | 4;
        DAT_00883b74 = uVar1;
        DAT_00883b90 = uVar1;
      }
    }
    uVar3 = ~DAT_00883b8c >> 2 & 1;
  }
  return uVar3;
}

