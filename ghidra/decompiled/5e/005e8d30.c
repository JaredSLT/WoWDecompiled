
undefined4 Player_C_LogDamageCalc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puStack00000008;
  undefined *puVar6;
  undefined1 local_48 [48];
  undefined *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  float local_8;
  
  TheEightByteReader();
  TheEightByteReader();
  CDataStore_ReadU32();
  CDataStore_ReadU32();
  CDataStore_ReadU32();
  iVar2 = TheTypedLookup();
  iVar3 = TheTypedLookup();
  if ((((local_10 == 0) || (local_10 < 0)) || (DAT_00c0d78c < local_10)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + local_10 * 4), iVar1 == 0)) {
    puStack00000008 = &DAT_0084c334;
  }
  else {
    puStack00000008 = *(undefined **)(iVar1 + 0x1e0);
  }
  if (iVar3 == 0) {
    pcVar4 = s_Unknown_Unit_00860654;
  }
  else {
    pcVar4 = (char *)Object_C_GetNameOrUnknown();
  }
  if (iVar2 == 0) {
    pcVar5 = s_Non_unit_00860648;
  }
  else {
    pcVar5 = (char *)Object_C_GetNameOrUnknown();
  }
  ConsoleClient_VWriteLineStack08(s_DMG____s__attacks___s__sourceTyp_00860614,pcVar5,pcVar4,local_14,puStack00000008);
  iVar2 = 0;
  if (0 < local_c) {
    do {
      TheCStringReader(local_48,0x1e);
      CDataStore_ReadU32();
      TheFloatReader();
      TheFloatReader();
      iVar3 = SStr_CmpNI();
      if (iVar3 == 0) {
        ConsoleClient_VWriteLineStack08(s_DMG__NOT_VALIDATED__Old__f__New__008605ec,(double)local_8);
      }
      else {
        if (((int)local_18 < 0) || ((undefined *)0x23 < local_18)) {
          pcVar4 = s_DMG____s____d___8_2f__total__f_008605ac;
          puVar6 = local_18;
        }
        else {
          pcVar4 = s_DMG____s____s___8_2f__total__f_008605cc;
          puVar6 = (&PTR_DAT_0085fc54)[(int)local_18 * 4];
        }
        ConsoleClient_VWriteLineStack08(pcVar4,local_48,puVar6,(double)local_8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_c);
  }
  ConsoleClient_VWriteLineStack08();
  return 1;
}

