
uint Crt_EnumLocaleMatchLanguage(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_7c [120];
  
  uVar1 = AsciiHexToInt_Bias0xffffffd(param_1);
  iVar2 = (*DAT_00883b94)(uVar1,(-(uint)(DAT_00883b80 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_00883b8c = 0;
    return 1;
  }
  iVar2 = Crt_stricmp(DAT_00883b84,local_7c);
  if (iVar2 == 0) {
    if (DAT_00883b80 == 0) {
      uVar3 = 1;
      goto LAB_00412b8c;
    }
  }
  else {
    if (((DAT_00883b80 != 0) || (DAT_00883b7c == 0)) ||
       (iVar2 = Crt_strnicmp(DAT_00883b84,local_7c,DAT_00883b7c), iVar2 != 0)) goto LAB_00412bab;
    uVar3 = 0;
LAB_00412b8c:
    iVar2 = Crt_LangId400_HexMatchOrAlphaTail(uVar1,uVar3);
    if (iVar2 == 0) goto LAB_00412bab;
  }
  DAT_00883b8c = DAT_00883b8c | 4;
  DAT_00883b74 = uVar1;
  DAT_00883b90 = uVar1;
LAB_00412bab:
  return ~DAT_00883b8c >> 2 & 1;
}

