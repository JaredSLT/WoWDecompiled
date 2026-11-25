
void __fastcall AddOn_ReadAddonInfo(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_318 [260];
  undefined1 local_214 [260];
  undefined1 local_110 [256];
  uint local_10;
  undefined4 local_c;
  char local_7;
  char local_6;
  char local_5;
  
  local_c = param_1;
  if (((DAT_00be1b6c & 1) != 0) || (uVar6 = DAT_00be1b6c, DAT_00be1b6c == 0)) {
    uVar6 = 0;
  }
  do {
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      iVar3 = 0;
      DAT_00be1b90 = 0;
      uVar6 = DAT_00be1b6c;
      while( true ) {
        if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
          uVar6 = 0;
        }
        if (((uVar6 & 1) != 0) || (uVar6 == 0)) break;
        if (*(char *)(uVar6 + 0x29) == '\0') {
          uVar2 = *(undefined4 *)(uVar6 + 0x14);
          uVar5 = iVar3 + 1;
          if (DAT_00be1b8c < uVar5) {
            uVar4 = DAT_00be1b98;
            if (DAT_00be1b98 == 0) {
              uVar4 = AddOn_RoundGrain64(uVar5);
            }
            if (uVar5 % uVar4 != 0) {
              uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
            }
            PBD_SetPointerCapacity(uVar5);
            iVar3 = DAT_00be1b90;
          }
          DAT_00be1b90 = iVar3 + 1;
          *(undefined4 *)(DAT_00be1b94 + iVar3 * 4) = uVar2;
          iVar3 = DAT_00be1b90;
        }
        uVar6 = *(uint *)(DAT_00be1b64 + 4 + uVar6);
      }
      CRT_qsort(DAT_00be1b94,iVar3,4,UIADDON_CmpLookupTitles);
      return;
    }
    if (*(char *)(uVar6 + 0x28) != '\0') {
      TheByteReader(&local_7);
      pcVar1 = (char *)(uVar6 + 0xc1);
      TheByteReader(pcVar1);
      if (*pcVar1 != '\0') {
        TheByteReader(&local_6);
        if (local_6 != '\0') {
          thunk_CDataStore_ReadBytes(uVar6 + 0xc2,0x100);
          AddOn_SavePub();
        }
        CDataStore_ReadU32_ObjectUpdate(&local_10);
        if (*(uint *)(uVar6 + 0x20) < local_10) {
          *(undefined1 *)(uVar6 + 0xc0) = 1;
        }
      }
      TheByteReader(&local_5);
      if (local_5 != '\0') {
        TheCStringReader(local_110,0x100);
        if (*(int *)(uVar6 + 0x30) != 0) {
          SMem3_FreeLockedAlways1(*(int *)(uVar6 + 0x30),s_E__build_buildWoW_WoW_Source_UIU_00853808,0x297,0);
        }
        uVar2 = SStr_Dup(local_110,s_E__build_buildWoW_WoW_Source_UIU_00853808,0x298);
        *(undefined4 *)(uVar6 + 0x30) = uVar2;
        AddOn_SaveUrl();
      }
      *(undefined4 *)(uVar6 + 0x24) = 1;
      *(undefined1 *)(uVar6 + 0x2a) = 0;
      if (local_7 == '\x02') {
        *(undefined1 *)(uVar6 + 0x29) = 1;
      }
      else {
        *(undefined1 *)(uVar6 + 0x29) = 0;
        if (local_7 == '\0') {
          *(undefined4 *)(uVar6 + 0x24) = 2;
          goto LAB_0051dc11;
        }
      }
      uVar2 = *(undefined4 *)(uVar6 + 0x14);
      SStr_PrintfVaStack(local_318,0x104,s_Interface_AddOns__s__s_toc_00853840,uVar2,uVar2);
      SStr_PrintfVaStack(local_214,0x104,s_Interface_AddOns__s_Bindings_xml_008538a0,uVar2);
      if (*pcVar1 == '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar6 + 0xc2;
      }
      iVar3 = FrameXML_SigFileStatus(iVar3,uVar6 + 0x1c2);
      if (iVar3 == 2) {
        *(undefined1 *)(uVar6 + 0x2a) = 1;
      }
      else if (iVar3 == 3) {
        *(undefined4 *)(uVar6 + 0x24) = 0;
      }
    }
LAB_0051dc11:
    uVar6 = *(uint *)(DAT_00be1b64 + 4 + uVar6);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
  } while( true );
}

