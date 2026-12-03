
void ChatFrame_RejoinChannels(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_130 [256];
  uint local_30;
  char *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00b6e5c8 != 0) {
    local_2c = DAT_00b4b404;
    if ((DAT_00b4b404 != (char *)0x0) && (*DAT_00b4b404 != '\0')) {
      DAT_00b6e5d0 = DAT_00b4e314;
      if (DAT_00b4e314 < 0) {
        DAT_00b6e5d0 = DAT_00b4e314;
        return;
      }
      if (DAT_00c0e04c < DAT_00b4e314) {
        DAT_00b6e5d0 = DAT_00b4e314;
        return;
      }
      local_24 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4);
      if (local_24 == 0) {
        DAT_00b6e5d0 = DAT_00b4e314;
        return;
      }
      local_20 = 0;
      if (DAT_00b4fe00 != 0) {
        iVar4 = 0;
        do {
          if (*(int *)(iVar4 + DAT_00b4fe04) != 0) {
            iVar1 = *(int *)(iVar4 + 0x94 + DAT_00b4fe04);
            if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0df20)) &&
               (iVar1 = *(int *)(DAT_00c0df1c + iVar1 * 4), iVar1 != 0)) {
              pcVar2 = local_2c;
              if ((((*(byte *)(iVar1 + 4) & 0x20) != 0) &&
                  ((*(uint *)(local_24 + 0x10) & 0x100) != 0)) && (DAT_00b4e4f0 != 0)) {
                pcVar2 = *(char **)(DAT_00b4e4f0 + 0x2c + DAT_00c0e080 * 4);
              }
              SStr_PrintfVaStack(local_130,0x100,*(undefined4 *)(iVar1 + 0xc + DAT_00c0e080 * 4),pcVar2);
              if ((*(int *)(iVar4 + 0x9c + DAT_00b4fe04) == 3) ||
                 (iVar3 = SStr_CmpNI(local_130,iVar4 + 4 + DAT_00b4fe04,0x7fffffff), iVar3 != 0))
              {
                local_18 = 0;
                local_14 = 0;
                local_10[0] = 0;
                local_10[1] = 0;
                local_10[2] = 0xffffffff;
                local_1c = &PTR_FUN_007ff9e4;
                if (*(int *)(iVar4 + 0x9c + DAT_00b4fe04) == 0) {
                  CDataStore_AppendU32(0x98);
                  Store_Store_AppendBytesOrInvalidParam(iVar4 + 4 + DAT_00b4fe04);
                  local_10[2] = 0;
                  TheSendFanIn();
                  if (local_10[0] == -1) {
                    local_18 = 0;
                    local_10[0] = 0;
                  }
                  WdbWrite_EnsureWindowOrVfunc(0,0,0,0);
                }
                local_10[2] = 0xffffffff;
                local_10[1] = 0;
                if (((*(byte *)(iVar1 + 4) & 0x10) == 0) || ((*(byte *)(local_24 + 0x10) & 8) != 0))
                {
                  ChatFrame_RenameChannel();
                  CDataStore_AppendU32(0x97);
                  Store_Store_AppendBytesOrInvalidParam(local_130);
                  Store_Store_AppendBytesOrInvalidParam(&DAT_00882748);
                  local_10[2] = 0;
                  TheSendFanIn();
                }
                else {
                  ChatFrame_SuppressChannel();
                }
                local_1c = &PTR_FUN_007ff9e4;
                if (local_10[0] != -1) {
                  (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
                }
              }
            }
          }
          local_20 = local_20 + 1;
          iVar4 = iVar4 + 0xa0;
        } while (local_20 < DAT_00b4fe00);
      }
      local_30 = DAT_00c0df18;
      local_20 = 0;
      if (DAT_00c0df18 != 0) {
        local_28 = 0;
        do {
          if ((local_28 < 0) || ((int)DAT_00c0df18 <= (int)local_20)) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5 = (undefined4 *)(local_28 + DAT_00c0df14);
          }
          if (((DAT_00b6e5e0 & 1 << ((char)*puVar5 - 1U & 0x1f)) != 0) &&
             (iVar4 = ChatFrame_ChannelById(), iVar4 == 0)) {
            pcVar2 = local_2c;
            if (((*(byte *)(puVar5 + 1) & 0x20) != 0) &&
               (((*(uint *)(local_24 + 0x10) & 0x100) != 0 && (DAT_00b4e4f0 != 0)))) {
              pcVar2 = *(char **)(DAT_00b4e4f0 + 0x2c + DAT_00c0e080 * 4);
            }
            SStr_PrintfVaStack(local_130,0x100,puVar5[DAT_00c0e080 + 3],pcVar2);
            iVar4 = SStr_CmpNI_2();
            if (iVar4 == 0) {
              ChatFrame_InsertChannel();
              if (((*(byte *)(puVar5 + 1) & 0x10) == 0) || ((*(byte *)(local_24 + 0x10) & 8) != 0))
              {
                local_18 = 0;
                local_14 = 0;
                local_10[0] = 0;
                local_10[1] = 0;
                local_10[2] = 0xffffffff;
                local_1c = &PTR_FUN_007ff9e4;
                CDataStore_AppendU32(0x97);
                Store_Store_AppendBytesOrInvalidParam(local_130);
                Store_Store_AppendBytesOrInvalidParam(&DAT_00882748);
                local_10[2] = 0;
                TheSendFanIn();
                local_1c = &PTR_FUN_007ff9e4;
                if (local_10[0] != -1) {
                  (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
                }
              }
              else {
                ChatFrame_SuppressChannel();
              }
            }
          }
          local_20 = local_20 + 1;
          local_28 = local_28 + 0x54;
        } while (local_20 < local_30);
      }
      if (DAT_00b4fdd8 != 0) {
        uVar6 = 0;
        if (DAT_00b4fdd8 != 0) {
          do {
            ChatFrame_InsertChannel();
            local_18 = 0;
            local_14 = 0;
            local_10[0] = 0;
            local_10[1] = 0;
            local_10[2] = 0xffffffff;
            local_1c = &PTR_FUN_007ff9e4;
            CDataStore_AppendU32(0x97);
            Store_Store_AppendBytesOrInvalidParam(*(undefined4 *)(DAT_00b4fddc + uVar6 * 4));
            Store_Store_AppendBytesOrInvalidParam(&DAT_00882748);
            local_10[2] = 0;
            TheSendFanIn();
            iVar4 = *(int *)(DAT_00b4fddc + uVar6 * 4);
            if (iVar4 != 0) {
              SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x479,0);
            }
            local_1c = &PTR_FUN_007ff9e4;
            if (local_10[0] != -1) {
              (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < DAT_00b4fdd8);
        }
        if (DAT_00b4fddc != 0) {
          SMem3_FreeLockedAlways1(DAT_00b4fddc,s__PAD_0082ed50,0xfffffffe,0);
        }
        DAT_00b4fdd4 = 0;
        DAT_00b4fdd8 = 0;
        DAT_00b4fddc = 0;
      }
    }
    if (DAT_00b6e5e4 != '\0') {
      DAT_00b6e5e4 = '\0';
      Player_C_AutoGuildRecruitment();
    }
  }
  return;
}

