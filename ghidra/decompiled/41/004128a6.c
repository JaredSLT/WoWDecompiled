
uint Crt_EnumLocaleMatchLangAndCountry(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined1 local_7c [120];
  
  iVar1 = AsciiHexToInt_Bias0xffffffd(param_1);
  iVar2 = (*DAT_00883b94)(iVar1,(-(uint)(DAT_00883b78 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_00883b8c = 0;
    return 1;
  }
  iVar2 = Crt_stricmp(DAT_00883b88,local_7c);
  if (iVar2 == 0) {
    iVar2 = (*DAT_00883b94)(iVar1,(-(uint)(DAT_00883b80 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
    if (iVar2 == 0) {
      DAT_00883b8c = 0;
      return 1;
    }
    iVar2 = Crt_stricmp(DAT_00883b84,local_7c);
    if (iVar2 == 0) {
      DAT_00883b8c = DAT_00883b8c | 0x304;
      DAT_00883b90 = iVar1;
LAB_0041294c:
      DAT_00883b74 = iVar1;
    }
    else if ((DAT_00883b8c & 2) == 0) {
      if ((DAT_00883b7c == 0) ||
         (iVar2 = Crt_strnicmp(DAT_00883b84,local_7c,DAT_00883b7c), iVar2 != 0)) {
        if (((DAT_00883b8c & 1) == 0) && (iVar2 = MatchShort_DAT_008320c4_Return0(iVar1), iVar2 != 0)) {
          DAT_00883b8c = DAT_00883b8c | 1;
          DAT_00883b90 = iVar1;
        }
      }
      else {
        DAT_00883b8c = DAT_00883b8c | 2;
        DAT_00883b90 = iVar1;
        sVar3 = _strlen(DAT_00883b84);
        if (sVar3 == DAT_00883b7c) goto LAB_0041294c;
      }
    }
  }
  if ((DAT_00883b8c & 0x300) == 0x300) goto LAB_00412a96;
  iVar2 = (*DAT_00883b94)(iVar1,(-(uint)(DAT_00883b80 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_00883b8c = 0;
    return 1;
  }
  iVar2 = Crt_stricmp(DAT_00883b84,local_7c);
  if (iVar2 == 0) {
    DAT_00883b8c = DAT_00883b8c | 0x200;
    if (((DAT_00883b80 == 0) && (DAT_00883b7c != 0)) &&
       (sVar3 = _strlen(DAT_00883b84), sVar3 == DAT_00883b7c)) {
      uVar4 = 1;
      goto LAB_00412a75;
    }
  }
  else {
    if (((DAT_00883b80 != 0) || (DAT_00883b7c == 0)) ||
       (iVar2 = Crt_strnicmp(DAT_00883b84,local_7c,DAT_00883b7c), iVar2 != 0)) goto LAB_00412a96;
    uVar4 = 0;
LAB_00412a75:
    iVar2 = Crt_LangId400_HexMatchOrAlphaTail(iVar1,uVar4);
    if (iVar2 == 0) goto LAB_00412a96;
  }
  DAT_00883b8c = DAT_00883b8c | 0x100;
  if (DAT_00883b74 == 0) {
    DAT_00883b74 = iVar1;
  }
LAB_00412a96:
  return ~DAT_00883b8c >> 2 & 1;
}

