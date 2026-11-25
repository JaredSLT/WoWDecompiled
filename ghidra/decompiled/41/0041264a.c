
undefined4 Crt_ResolveLocaleNameToLcid(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if (DAT_00883b94 == (code *)0x0) {
    iVar1 = GetVersionExA_Return1IfPlatformId2();
    if (iVar1 == 0) {
      DAT_00883b94 = Crt_LookupLocaleInfoA;
    }
    else {
      DAT_00883b94 = GetLocaleInfoA_exref;
    }
  }
  if (param_1 != (char *)0x0) {
    DAT_00883b84 = param_1;
    if (*param_1 != '\0') {
      Crt_BsearchLocaleNameTable(&PTR_s_american_00832190,0x40,&DAT_00883b84);
    }
    DAT_00883b88 = param_1 + 0x40;
    if ((DAT_00883b88 != (char *)0x0) && (*DAT_00883b88 != '\0')) {
      Crt_BsearchLocaleNameTable(&PTR_s_america_008320d8,0x16,&DAT_00883b88);
    }
    DAT_00883b8c = 0;
    if ((DAT_00883b84 != (char *)0x0) && (*DAT_00883b84 != '\0')) {
      if ((DAT_00883b88 == (char *)0x0) || (*DAT_00883b88 == '\0')) {
        Crt_EnumLocalesKeepFlag4();
      }
      else {
        Crt_EnumLocalesIfLangAndCpFlags();
      }
      goto LAB_00412707;
    }
    if ((DAT_00883b88 != (char *)0x0) && (*DAT_00883b88 != '\0')) {
      CRT_strlen3_EnumSystemLocales();
      goto LAB_00412707;
    }
  }
  StoreGetUserDefaultLCID_DAT_00883b90();
LAB_00412707:
  if ((((DAT_00883b8c == 0) || (uVar2 = Crt_ParseCodePageOrLocaleDefault(param_1 + 0x80), uVar2 == 0)) ||
      (iVar1 = (*(code *)PTR_FUN_008824a4)(uVar2 & 0xffff), iVar1 == 0)) ||
     (BVar3 = IsValidLocale(DAT_00883b74,1), BVar3 == 0)) {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    *(undefined2 *)param_1 = (undefined2)DAT_00883b74;
    *(undefined2 *)(param_1 + 2) = (undefined2)DAT_00883b90;
    *(short *)(param_1 + 4) = (short)uVar2;
  }
  if (param_2 != 0) {
    iVar1 = (*DAT_00883b94)(DAT_00883b74,0x1001,param_2,0x40);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = (*DAT_00883b94)(DAT_00883b90,0x1002,param_2 + 0x40,0x40);
    if (iVar1 == 0) {
      return 0;
    }
    Crt_Itoa_SignIfRadix10(uVar2,param_2 + 0x80,10);
  }
  return 1;
}

