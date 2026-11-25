
undefined4 GuildInfo_ReadRoster(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uStack_8;
  
  uVar5 = DAT_00b72700;
  DAT_00b7311c = 0;
  DAT_00b73120 = 0;
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b73118);
  uVar1 = DAT_00b73118;
  if (uVar5 < DAT_00b73118) {
    if (DAT_00b72700 < DAT_00b73118) {
      GuildMemberInfo_GrowPtrs(DAT_00b73118 - DAT_00b72700,1);
    }
    DAT_00b72700 = uVar1;
    if (uVar5 < DAT_00b73118) {
      do {
        uVar2 = SMem3_AllocThenZeroIfFlag8(0x158,s_E__build_buildWoW_WoW_Source_Ui__00849a9c,0xcd,0);
        *(undefined4 *)(DAT_00b72704 + uVar5 * 4) = uVar2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_00b73118);
    }
  }
  TheCStringReader(&DAT_00b72f00,0x200);
  ChatFrame_FilterProfanity();
  TheCStringReader(&DAT_00b72720,2000);
  ChatFrame_FilterProfanity();
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b73120);
  uVar5 = 0;
  if (DAT_00b73120 != 0) {
    puVar4 = &DAT_00b726d0;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar4);
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < DAT_00b73120);
    if (9 < uVar5) goto LAB_004d0be0;
  }
  puVar4 = &DAT_00b726d0 + uVar5;
  for (iVar3 = 10 - uVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
LAB_004d0be0:
  uVar5 = 0;
  if (DAT_00b73118 != 0) {
    do {
      TheEightByteReader(*(undefined4 *)(DAT_00b72704 + uVar5 * 4));
      TheByteReader((int)&param_2 + 3);
      *(uint *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x48) = (uint)(param_2._3_1_ != '\0');
      *(char *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x4c) = param_2._3_1_;
      TheCStringReader(*(int *)(DAT_00b72704 + uVar5 * 4) + 8,0x30);
      CDataStore_ReadU32_ObjectUpdate(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x44);
      TheByteReader((int)&uStack_8 + 3);
      TheByteReader((int)&uStack_8 + 2);
      *(uint *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x38) = uStack_8 >> 0x18;
      *(uint *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x3c) = uStack_8 >> 0x10 & 0xff;
      CDataStore_ReadU32(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x40);
      iVar3 = *(int *)(DAT_00b72704 + uVar5 * 4);
      if (*(int *)(iVar3 + 0x48) == 0) {
        TheFloatReader(iVar3 + 0x150);
      }
      else {
        *(undefined4 *)(iVar3 + 0x150) = 0;
      }
      *(undefined1 *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x4d) = 1;
      TheCStringReader(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x4e,0x80);
      TheCStringReader(*(int *)(DAT_00b72704 + uVar5 * 4) + 0xce,0x80);
      if (*(int *)(*(int *)(DAT_00b72704 + uVar5 * 4) + 0x48) != 0) {
        DAT_00b7311c = DAT_00b7311c + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00b73118);
  }
  CRT_qsort(DAT_00b72704,DAT_00b73118,4,GuildRoster_CompareMembers);
  GuildRoster_SignalUpdate198();
  return 1;
}

