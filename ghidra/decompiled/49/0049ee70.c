
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ChatFrame_LeaveChannel(undefined4 param_1,char param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 local_230 [256];
  undefined1 local_130 [256];
  uint local_30;
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined1 *local_14;
  uint local_10;
  int local_c;
  char local_8;
  
  local_8 = param_2;
  iVar2 = SendChatMessage_RecordWhenAtoiNz();
  if (iVar2 != 0) {
    local_14 = (undefined1 *)0x0;
    SStr_CopyCapped(local_130,iVar2,0x100);
    pcVar1 = DAT_00b4b404;
    local_30 = DAT_00c0df18;
    local_10 = 0;
    if (DAT_00c0df18 != 0) {
      local_c = 0;
      do {
        if ((local_c < 0) || ((int)DAT_00c0df18 <= (int)local_10)) {
          iVar6 = 0;
        }
        else {
          iVar6 = local_c + DAT_00c0df14;
        }
        if ((((local_8 != '\0') && ((*(uint *)(iVar6 + 4) & 0x20000) != 0)) &&
            (pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) {
          pcVar3 = pcVar1;
          if ((((-1 < DAT_00b4e314) && (DAT_00b4e314 <= DAT_00c0e04c)) &&
              ((iVar4 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4), iVar4 != 0 &&
               (((*(uint *)(iVar6 + 4) & 0x20) != 0 && ((*(uint *)(iVar4 + 0x10) & 0x100) != 0))))))
             && (DAT_00b4e4f0 != 0)) {
            pcVar3 = *(char **)(DAT_00b4e4f0 + 0x2c + DAT_00c0e080 * 4);
          }
          if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
            SStr_PrintfVaStack(local_230,0x100,*(undefined4 *)(iVar6 + 0xc + DAT_00c0e080 * 4),pcVar3);
            iVar4 = SStr_CmpNI(local_230,iVar2,0x7fffffff);
            if (iVar4 == 0) {
              Player_C_SetGuildRecruitmentMode();
            }
          }
        }
        iVar4 = SStr_CmpNI(*(undefined4 *)(iVar6 + 0x30 + DAT_00c0e080 * 4),iVar2,0x7fffffff);
        if (iVar4 == 0) {
          if (pcVar1 == (char *)0x0) {
            return 0;
          }
          if (*pcVar1 == '\0') {
            return 0;
          }
          local_14 = *(undefined1 **)(iVar6 + 0x30 + DAT_00c0e080 * 4);
          SStr_PrintfVaStack(local_130,0x100,*(undefined4 *)(iVar6 + 0xc + DAT_00c0e080 * 4),pcVar1);
          break;
        }
        local_10 = local_10 + 1;
        local_c = local_c + 0x54;
      } while (local_10 < local_30);
    }
    puVar8 = &DAT_00b4feb8;
    local_c = 10;
    do {
      puVar5 = local_14;
      if (local_14 == (undefined1 *)0x0) {
        puVar5 = local_130;
      }
      uVar7 = 0;
      if (*puVar8 != 0) {
        do {
          iVar2 = *(int *)(puVar8[1] + uVar7 * 4);
          if ((iVar2 != 0) && (iVar2 = SStr_CmpNI(iVar2,puVar5,0x7fffffff), iVar2 == 0)) {
            iVar2 = *(int *)(puVar8[1] + uVar7 * 4);
            if (iVar2 != 0) {
              SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x198,0);
            }
            *(undefined4 *)(puVar8[1] + uVar7 * 4) = 0;
            *(undefined4 *)(puVar8[5] + uVar7 * 4) = 0;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *puVar8);
      }
      puVar8 = puVar8 + 0x26;
      local_c = local_c + -1;
    } while (local_c != 0);
    if (param_3 == '\0') {
      local_28 = 0;
      local_24 = 0;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0xffffffff;
      local_2c = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(0x98);
      Store_Store_AppendBytesOrInvalidParam(local_130);
      local_20[2] = 0;
      TheSendFanIn();
      local_2c = &PTR_FUN_007ff9e4;
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
      }
    }
    iVar2 = SStr_CmpNI_2();
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x94) != 0)) {
      DAT_00b6e5e0 = DAT_00b6e5e0 & ~(1 << ((char)*(int *)(iVar2 + 0x94) - 1U & 0x1f));
    }
    _DAT_00b6e5c4 = 1;
  }
  return 0;
}

