
undefined4 __fastcall ConsoleClient_OnKeyDown(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_84 [32];
  
  if ((*param_1 == DAT_00864554) && (DAT_00c4ec20 != 0)) {
    DAT_00c4eac8 = (uint)(DAT_00c4eac8 == 0);
    if (DAT_00c4eac8 != 0) {
      return 0;
    }
    ConsoleClient_ClearKeyGlobals();
    return 0;
  }
  iVar1 = EvtContext_FindLockedNode8();
  if ((iVar1 != 0) || (DAT_00c4eac8 == 0)) {
    return 1;
  }
  iVar2 = CONSOLELINE_GetOrCreate();
  iVar1 = *param_1;
  if (iVar1 < 0x206) {
    if (iVar1 == 0x205) {
      ConsoleClient_HistoryNewerRefresh();
    }
    else if (iVar1 < 0x202) {
      if (iVar1 == 0x201) {
        if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar2 + 0x14)) {
          *(undefined4 *)(iVar2 + 0x14) = 0;
          ConsoleClient_RebuildLineGxString();
          ConsoleClient_ExecLine();
          DAT_00864558 = 0xffffffff;
        }
      }
      else if (iVar1 == 0x43) {
        if (param_1[1] == 2) {
          if (DAT_00c4eb00 != '\0') {
            uVar3 = DAT_00c4ec4c - DAT_00c4ec48;
            if (0x7e < uVar3) {
              uVar3 = 0x7f;
            }
            puVar5 = (undefined4 *)(&DAT_00c4eb00 + DAT_00c4ec48);
            puVar6 = local_84;
            for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
            *(undefined1 *)((int)local_84 + uVar3) = 0;
            CGxDevice_SetClipboardAcpText();
          }
          ConsoleClient_ClearKeyGlobals();
        }
      }
      else if (iVar1 == 0x56) {
        if ((param_1[1] == 2) && (iVar1 = OsClipboard_GetText(), iVar1 != 0)) {
          ConsoleClient_InsertText();
          SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Con_008648c8,0x467,0);
          ConsoleClient_ClearKeyGlobals();
        }
      }
      else if (iVar1 == 0x200) {
        uVar3 = *(uint *)(iVar2 + 0x18);
        if (uVar3 < *(uint *)(iVar2 + 0x14)) {
          *(uint *)(iVar2 + 0x14) = uVar3;
          *(uint *)(iVar2 + 0xc) = uVar3;
          *(undefined1 *)(uVar3 + *(int *)(iVar2 + 8)) = 0;
          ConsoleClient_RefreshInputGxString();
        }
        else {
          DAT_00c4eac8 = 0;
        }
      }
    }
    else if (iVar1 == 0x202) {
      ConsoleClient_BackspaceIfAbove18();
    }
    else if (iVar1 == 0x203) {
      if (DAT_00c4ec28 == 0) {
        DAT_00c4ec28 = 1;
        DAT_00c4ec2c = 0;
        SStr_CopyCapped(&DAT_00c4e738,*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 8),0x7fffffff);
      }
      iVar1 = Console_CompletePrefix(param_1[1] == 1);
      if (iVar1 != 0) {
        ConsoleClient_ReplaceTailAt18();
      }
      ConsoleClient_RefreshInputGxString();
    }
    else if (iVar1 == 0x204) {
      ConsoleClient_DecField14Above18();
    }
    goto switchD_0063c6d4_caseD_208;
  }
  switch(iVar1) {
  case 0x206:
    ConsoleClient_IncField14Below0c();
    break;
  case 0x207:
    ConsoleClient_HistoryOlderRefresh();
    break;
  case 0x209:
    ConsoleClient_DeleteAt14IfWithin();
    break;
  case 0x20a:
    if (param_1[1] != 2) {
      if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar2 + 0x14)) {
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x18);
      }
      break;
    }
    uVar3 = *(uint *)(*DAT_00c4e9a8 + 4);
    goto LAB_0063c705;
  case 0x20b:
    uVar3 = DAT_00c4e9ac;
    if (param_1[1] != 2) {
      if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar2 + 0xc)) {
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0xc);
      }
      break;
    }
LAB_0063c705:
    if (((uVar3 & 1) != 0) || (DAT_00c4e9b4 = uVar3, uVar3 == 0)) {
      DAT_00c4e9b4 = 0;
    }
    break;
  case 0x20c:
    ConsoleClient_AdvanceC4e9b4();
    break;
  case 0x20d:
    ConsoleClient_AdvanceC4e9b4();
  }
switchD_0063c6d4_caseD_208:
  iVar1 = *param_1;
  if ((((iVar1 != 0x203) && (iVar1 != 0)) && (iVar1 != 2)) && (param_1[1] != 2)) {
    DAT_00c4ec28 = 0;
    ConsoleClient_ClearKeyGlobals();
  }
  return 0;
}

