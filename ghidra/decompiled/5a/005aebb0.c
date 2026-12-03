
void Who_SendCmsgWho(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char local_38c [512];
  undefined1 local_18c [96];
  char local_12c [128];
  undefined1 local_ac [48];
  undefined4 local_7c [10];
  undefined4 local_54;
  uint local_50;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [7];
  uint local_24;
  uint local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char *local_8;
  
  local_40[5] = 0xffffffff;
  local_24 = 0xffffffff;
  local_54 = 0;
  local_40[4] = 100;
  local_20 = 0;
  local_ac[0] = 0;
  local_18c[0] = 0;
  SStr_CopyCapped(local_12c,param_1,0x80);
  iVar2 = SStr_Len(local_12c);
  pcVar5 = local_12c;
  local_12c[iVar2] = ' ';
  local_12c[iVar2 + 1] = '\0';
  local_c = 0;
  local_40[3] = 0;
  local_1c = pcVar5;
  uVar3 = KeyBinding_NextUtf8Codepoint();
  iVar2 = Crt_iswspace(uVar3);
  pcVar10 = local_1c;
  while (iVar2 != 0) {
    pcVar5 = pcVar5 + local_14;
    uVar3 = KeyBinding_NextUtf8Codepoint();
    iVar2 = Crt_iswspace(uVar3);
    pcVar10 = pcVar5;
  }
  local_50 = 0;
  local_1c = pcVar10;
  iVar2 = KeyBinding_NextUtf8Codepoint();
  if (iVar2 != -1) {
    local_10 = 0;
    pcVar10 = local_38c;
    local_8 = local_38c + 1;
    iVar8 = 0;
    do {
      if (iVar2 == 0x22) {
        local_50 = (uint)(local_50 == 0);
        pcVar5 = pcVar5 + local_14;
        pcVar7 = pcVar5;
      }
      else if ((local_50 == 0) && (iVar2 = Crt_iswspace(iVar2), iVar2 != 0)) {
        local_38c[local_10 + local_40[3]] = '\0';
        local_40[3] = 0;
        uVar3 = FrameScript_GetText(0);
        uVar4 = SStr_Len(uVar3);
        iVar2 = SStr_CmpNI(pcVar10,uVar3,uVar4);
        if (iVar2 == 0) {
          iVar2 = SStr_Len(uVar3);
          SStr_CopyCapped(local_ac,pcVar10 + iVar2,0x30);
LAB_005aeffb:
          local_c = local_c - 1;
LAB_005aeffe:
          local_10 = local_10 + -0x80;
          pcVar10 = pcVar10 + -0x80;
          local_8 = local_8 + -0x80;
        }
        else {
          uVar3 = FrameScript_GetText(0);
          uVar4 = SStr_Len(uVar3);
          iVar2 = SStr_CmpNI(pcVar10,uVar3,uVar4);
          if (iVar2 == 0) {
            iVar2 = SStr_Len(uVar3);
            SStr_CopyCapped(local_18c,pcVar10 + iVar2,0x30);
            goto LAB_005aeffb;
          }
          uVar3 = FrameScript_GetText(0);
          uVar4 = SStr_Len(uVar3);
          iVar2 = SStr_CmpNI(pcVar10,uVar3,uVar4);
          if (iVar2 == 0) {
            SStr_Len(uVar3);
            if (local_20 < 10) {
              uVar11 = 0;
              local_40[6] = DAT_00c0e044;
              if (DAT_00c0e044 != 0) {
                local_18 = 0;
                do {
                  if ((local_18 < 0) || ((int)DAT_00c0e044 <= (int)uVar11)) {
                    puVar6 = (undefined4 *)0x0;
                  }
                  else {
                    puVar6 = (undefined4 *)(local_18 + DAT_00c0e040);
                  }
                  if (((puVar6[2] == 0) && (local_20 < 10)) && (iVar2 = SStr_FindSubstrStrnicmp(), iVar2 != 0))
                  {
                    local_7c[local_20] = *puVar6;
                    local_20 = local_20 + 1;
                  }
                  uVar11 = uVar11 + 1;
                  local_18 = local_18 + 100;
                } while (uVar11 < (uint)local_40[6]);
              }
            }
            if (local_20 == 0) {
              local_7c[0] = 0;
              local_20 = 1;
            }
            local_c = local_c - 1;
            pcVar5 = local_1c;
            goto LAB_005aeffe;
          }
          uVar3 = FrameScript_GetText(0);
          uVar4 = SStr_Len(uVar3);
          iVar2 = SStr_CmpNI(pcVar10,uVar3,uVar4);
          if (iVar2 == 0) {
            SStr_Len(uVar3);
            if (local_40[5] == 0xffffffff) {
              local_40[5] = 0;
            }
            uVar11 = 0;
            local_40[6] = DAT_00c0dedc;
            if (DAT_00c0dedc != 0) {
              local_18 = 0;
              do {
                if ((local_18 < 0) || ((int)DAT_00c0dedc <= (int)uVar11)) {
                  puVar6 = (undefined4 *)0x0;
                }
                else {
                  puVar6 = (undefined4 *)(local_18 + DAT_00c0ded8);
                }
                iVar2 = SStr_FindSubstrStrnicmp();
                if (iVar2 != 0) {
                  local_40[5] = local_40[5] | 1 << ((byte)*puVar6 & 0x1f);
                }
                uVar11 = uVar11 + 1;
                local_18 = local_18 + 0x74;
              } while (uVar11 < (uint)local_40[6]);
            }
            local_c = local_c - 1;
            pcVar5 = local_1c;
            goto LAB_005aeffe;
          }
          uVar3 = FrameScript_GetText(0);
          uVar4 = SStr_Len(uVar3);
          iVar2 = SStr_CmpNI(pcVar10,uVar3,uVar4);
          if (iVar2 == 0) {
            SStr_Len(uVar3);
            if (local_24 == 0xffffffff) {
              local_24 = 0;
            }
            uVar11 = 0;
            local_40[6] = DAT_00c0def0;
            if (DAT_00c0def0 != 0) {
              local_18 = 0;
              do {
                if ((local_18 < 0) || ((int)DAT_00c0def0 <= (int)uVar11)) {
                  puVar6 = (undefined4 *)0x0;
                }
                else {
                  puVar6 = (undefined4 *)(local_18 + DAT_00c0deec);
                }
                iVar2 = SStr_FindSubstrStrnicmp();
                if (iVar2 != 0) {
                  local_24 = local_24 | 1 << ((byte)*puVar6 & 0x1f);
                }
                uVar11 = uVar11 + 1;
                local_18 = local_18 + 0x44;
              } while (uVar11 < (uint)local_40[6]);
            }
            local_c = local_c - 1;
            pcVar5 = local_1c;
            goto LAB_005aeffe;
          }
          bVar1 = false;
          iVar2 = Crt_iswdigit((short)*pcVar10);
          if (iVar2 != 0) {
            local_54 = SStr_AtoiSigned(pcVar10);
            bVar1 = true;
            pcVar7 = local_8;
            local_40[4] = local_54;
            while( true ) {
              iVar2 = Crt_iswdigit((short)*pcVar7);
              if (iVar2 == 0) break;
              if (*pcVar7 == '-') goto LAB_005aefc3;
              pcVar7 = pcVar7 + 1;
            }
            if (*pcVar7 == '-') {
LAB_005aefc3:
              local_40[4] = 100;
              pcVar7 = pcVar7 + 1;
            }
LAB_005aefd5:
            if ((pcVar7 == (char *)0x0) || (iVar2 = Crt_isdigit((int)*pcVar7), iVar2 == 0)) {
              if (!bVar1) goto LAB_005af015;
            }
            else {
              local_40[4] = SStr_AtoiSigned(pcVar7);
            }
            goto LAB_005aeffb;
          }
          pcVar7 = local_8;
          if (*pcVar10 == '-') goto LAB_005aefd5;
        }
LAB_005af015:
        local_10 = local_10 + 0x80;
        local_c = local_c + 1;
        local_8 = local_8 + 0x80;
        pcVar10 = pcVar10 + 0x80;
        if (3 < local_c) break;
        uVar3 = KeyBinding_NextUtf8Codepoint();
        iVar2 = Crt_iswspace(uVar3);
        pcVar7 = local_1c;
        while (iVar2 != 0) {
          pcVar5 = pcVar5 + local_14;
          uVar3 = KeyBinding_NextUtf8Codepoint();
          iVar2 = Crt_iswspace(uVar3);
          pcVar7 = pcVar5;
        }
      }
      else {
        while (0 < local_14) {
          iVar2 = local_14 + -1;
          local_14 = iVar2;
          pcVar10[iVar8] = *pcVar5;
          iVar8 = iVar8 + 1;
          pcVar5 = pcVar5 + 1;
          local_40[3] = iVar8;
          local_1c = pcVar5;
        }
        local_14 = local_14 + -1;
        pcVar7 = local_1c;
      }
      local_1c = pcVar7;
      iVar2 = KeyBinding_NextUtf8Codepoint();
      iVar8 = local_40[3];
    } while (iVar2 != -1);
  }
  local_48 = 0;
  local_44 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0xffffffff;
  local_4c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x62);
  CDataStore_AppendU32(local_54);
  CDataStore_AppendU32(local_40[4]);
  Store_Store_AppendBytesOrInvalidParam(local_ac);
  Store_Store_AppendBytesOrInvalidParam(local_18c);
  CDataStore_AppendU32(local_40[5]);
  CDataStore_AppendU32(local_24);
  uVar11 = local_20;
  CDataStore_AppendU32_SendChat(local_20);
  uVar9 = 0;
  if (uVar11 != 0) {
    do {
      CDataStore_AppendU32(local_7c[uVar9]);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar11);
  }
  uVar11 = local_c;
  CDataStore_AppendU32(local_c);
  if (0 < (int)uVar11) {
    pcVar5 = local_38c;
    do {
      Store_Store_AppendBytesOrInvalidParam(pcVar5);
      pcVar5 = pcVar5 + 0x80;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  local_40[2] = 0;
  TheSendFanIn();
  local_4c = &PTR_FUN_007ff9e4;
  if (local_40[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_48,&local_44,local_40);
  }
  return;
}

