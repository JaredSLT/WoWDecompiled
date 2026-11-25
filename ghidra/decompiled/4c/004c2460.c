
undefined * __fastcall LootSlot_FormatIcon(uint param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  
  if (DAT_00b71b48 == 0 && DAT_00b71b4c == 0) {
    return (undefined *)0x0;
  }
  if (DAT_00b71ba0 != 0) {
    if (param_1 == 0) {
      if (DAT_00b71ba0 < 0) {
        return (undefined *)0x0;
      }
      GetCoinIcon_FormatPath(0x104);
      return &DAT_00b71840;
    }
    param_1 = param_1 - 1;
  }
  if (0xf < param_1) {
    return (undefined *)0x0;
  }
  if ((&DAT_00b7196c)[param_1 * 7] == 0) {
    return (undefined *)0x0;
  }
  pcVar2 = (char *)ItemRecord_StringAtPlus4();
  puVar3 = &DAT_00833184;
  if (*pcVar2 == '\0') {
    puVar3 = &DAT_00882748;
  }
  SStr_PrintfVaStack(&DAT_00b71840,0x104,&DAT_0082e424,pcVar2,puVar3);
  iVar1 = (&DAT_00b71970)[param_1 * 7];
  if ((((-1 < iVar1) && (iVar1 <= DAT_00c0dc14)) &&
      (iVar1 = *(int *)(DAT_00c0dc10 + iVar1 * 4), iVar1 != 0)) &&
     (pcVar2 = *(char **)(iVar1 + 0x14), *pcVar2 != '\0')) {
    SStr_AppendCapped(&DAT_00b71840,pcVar2,0x104);
    return &DAT_00b71840;
  }
  SStr_AppendCapped(&DAT_00b71840,s_INV_Misc_QuestionMark_00847fe4,0x104);
  return &DAT_00b71840;
}

