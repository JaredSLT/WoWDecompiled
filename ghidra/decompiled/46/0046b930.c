
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

undefined4 ClientServices_UpdateGlueLogin(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined1 local_42c [512];
  undefined1 local_22c [256];
  undefined1 local_12c [256];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00b41e2c != 0) {
    GlueLogin_StepB41da0();
    iVar3 = SStr_Len(PTR_s_SERVERALERT__00836b3c);
    FrameScript_SignalEventArgs(0x15,&DAT_0082e280,&DAT_00b414f8 + iVar3);
    DAT_00b41e2c = 0;
  }
  Battlefield_UpdateScoreFrame();
  if (DAT_00b41da0 == 0) {
    if (DAT_00b41d8c == 0) {
      return 1;
    }
    if (DAT_00b41d94 == 0) {
      CharSelect_ShutdownGlueDisplay();
      Glue();
      FrameScript_SignalEvent0();
    }
    DAT_00b41d8c = 0;
    return 1;
  }
  Import_EnterCriticalSection();
  if ((((uint)DAT_00b41d78 & 1) == 0) && (piVar10 = DAT_00b41d78, DAT_00b41d78 != (int *)0x0)) {
    while( true ) {
      ConsoleClient_WriteLine();
      piVar10 = (int *)piVar10[1];
      if (((uint)piVar10 & 1) != 0) break;
      if ((piVar10 == (int *)0x0) || (piVar10 == (int *)0x0)) break;
    }
    while ((piVar10 = DAT_00b41d78, ((uint)DAT_00b41d78 & 1) == 0 && (DAT_00b41d78 != (int *)0x0)))
    {
      ConsoleString_Unlink();
      if (*piVar10 != 0) {
        piVar4 = (int *)ConsoleString_ResolveExplicitLink(0xffffffff);
        *piVar4 = *piVar10;
        *(int *)(*piVar10 + 4) = piVar10[1];
        *piVar10 = 0;
        piVar10[1] = 0;
      }
      SMem3_FreeLockedAlways1(piVar10,s___AUConsoleString___00836f34,0xfffffffe,0);
    }
  }
  Import_LeaveCriticalSection_3();
  piVar10 = &local_c;
  piVar4 = &local_10;
  puVar13 = &local_8;
  piVar11 = &local_18;
  local_8 = 0;
  ClientServices_GetNetConnection(piVar11,puVar13,piVar4,piVar10);
  iVar3 = NetClient_LookupStatusText(piVar11,puVar13,piVar4,piVar10);
  local_14 = iVar3;
  if (DAT_00b41da0 == 1) {
    if (DAT_00836b28 != 8) {
      CONNECTION_HELP();
    }
    if (DAT_00b41e18 == '\0') {
      switch(DAT_00836b28) {
      case 5:
        ClientServices_GetLogonObject();
        WowConn_Wake194IfByte5();
        DAT_00b41da0 = 0;
        return 1;
      case 6:
        goto switchD_0046babc_caseD_6;
      case 7:
        FrameScript_SignalEvent();
        iVar3 = ClientServices_GetLogonObject();
        FrameScript_SignalEventArgs(0x19,s__d_d_d_d_d_d_d_d_d_d_008372a8,*(undefined1 *)(iVar3 + 0x1ae),
                     *(undefined1 *)(iVar3 + 0x1af),*(undefined1 *)(iVar3 + 0x1b0),
                     *(undefined1 *)(iVar3 + 0x1b1),*(undefined1 *)(iVar3 + 0x1b2),
                     *(undefined1 *)(iVar3 + 0x1b3),*(undefined1 *)(iVar3 + 0x1b4),
                     *(undefined1 *)(iVar3 + 0x1b5),*(undefined1 *)(iVar3 + 0x1b6),
                     *(undefined1 *)(iVar3 + 0x1b7));
        DAT_00836b28 = 8;
        return 1;
      default:
        return 1;
      case 9:
        ClientServices_GetLogonObject();
        ChecksumExecutables_WriteFileDigest(local_2c);
        puVar14 = local_2c;
        ClientServices_GetLogonObject(puVar14);
        Login_SubmitFileDigest(puVar14);
        return 1;
      }
    }
    DAT_00b41da0 = 0;
    Glue_StartLoginIfIdle();
    DAT_00b41e18 = 0;
    return 1;
  }
  if (DAT_00b41da0 == 10) {
    if (DAT_00b42260 == 0) {
      if (DAT_00b421c0 == 0) {
        return 1;
      }
      SurveyDownload_PollStatus();
    }
    else {
      PatchDownload_PollStatus();
    }
  }
  if (DAT_00b41da0 != 0xb) goto LAB_0046bc49;
  if ((DAT_00b421c0 == 0) || (iVar5 = PartialFile_GetStatus(), iVar5 != 2)) {
LAB_0046bc3f:
    SurveyDownloadGlue_SignalAuthenticated();
  }
  else if (DAT_00b42199 == '\0') {
    DAT_00b42199 = '\x01';
    cVar2 = Survey_dll();
    if (cVar2 == '\0') goto LAB_0046bc3f;
    uVar8 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar8);
    Survey_SendOpcode4IfFlags();
    _DAT_00b421e8 = thunk_ServerLink_TruncTickOrTsc();
  }
  else {
    iVar5 = thunk_ServerLink_TruncTickOrTsc();
    if (0x5dc < (uint)(iVar5 - _DAT_00b421e8)) goto LAB_0046bc3f;
  }
LAB_0046bc49:
  if (DAT_00b41da0 != 2) {
    if (DAT_00b41da0 != 3) {
      if (DAT_00b41da0 == 4) {
        FrameScript_SignalEventArgs(4,&DAT_0082e280,local_8);
        if (iVar3 == 0) {
          return 1;
        }
        if (local_10 != 0) {
          DAT_00b41da0 = 0;
          FrameScript_SignalEvent();
          ClientServices_GroupRealmRecords();
          return 1;
        }
      }
      else if (DAT_00b41da0 == 5) {
        FrameScript_SignalEventArgs(4,&DAT_0082e280,local_8);
        if (iVar3 == 0) {
          return 1;
        }
        if (local_10 != 0) {
          DAT_00b41da0 = 0;
          FrameScript_SignalEvent();
          FrameScript_SignalEvent();
          FrameScript_SignalEvent0();
          return 1;
        }
      }
      else {
        if (DAT_00b41da0 != 6) {
          if (DAT_00b41da0 != 8) {
            if (DAT_00b41da0 != 9) {
              return 1;
            }
            FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,local_8);
            return 1;
          }
          cVar2 = UpdateGlueLogin_FlagNonzero();
          if (cVar2 == '\0') {
            return 1;
          }
          if (DAT_00b41d94 == 0) {
            DAT_00b41e30 = *DAT_00b41df4;
            DAT_00b41e34 = DAT_00b41df4[1];
            local_24 = DAT_00b41df4[0x11];
            local_20 = DAT_00b41df4[0x12];
            local_1c = DAT_00b41df4[0x13];
            if (*(char *)((int)DAT_00b41df4 + 0x10a) != '\0') {
              Glue_LoadRaceCinematic();
            }
            CharSelect_ShutdownGlueDisplay();
            Client_InitRuntime(local_24,local_20,local_1c);
            return 1;
          }
          cVar2 = WorkLists_Return1IfPending();
          if (cVar2 != '\0') {
            return 1;
          }
          DAT_00b41da0 = 0;
          EnableMusic_ApplyPath();
          uVar8 = DAT_00b41e30;
          uVar7 = DAT_00b41e34;
          ClientServices_GetNetConnection(DAT_00b41e30,DAT_00b41e34);
          NetClient_LoginCharacter(uVar8,uVar7);
          return 1;
        }
        FrameScript_SignalEventArgs(4,&DAT_0082e280,local_8);
        if (iVar3 == 0) {
          return 1;
        }
        if (local_10 != 0) {
          FrameScript_SignalEvent();
          CHAR_LIST_RETRIEVING();
          return 1;
        }
      }
LAB_0046c177:
      FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,local_8);
      DAT_00b41da0 = 0;
      return 1;
    }
    FrameScript_SignalEventArgs(4,&DAT_0082e280,local_8);
    if (iVar3 == 0) {
      return 1;
    }
    if (local_10 != 0) {
      DAT_00b41da0 = 0;
      FrameScript_SignalEvent();
      Glue_RebuildCharacterList();
      return 1;
    }
    if (local_c != 2) goto LAB_0046c177;
    CharList_ReleaseThenSelect();
    goto LAB_0046c06e;
  }
  if (local_c == 0x1b) {
    pcVar6 = (char *)realmName();
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (DAT_00b41df0 < 1) {
      if (bVar1) {
        uVar8 = DAT_00b41d18;
        uVar7 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_22c,0x200,uVar7,pcVar6,uVar8);
      }
      else {
        uVar8 = DAT_00b41d18;
        uVar7 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_22c,0x200,uVar7,uVar8);
      }
      uVar8 = FrameScript_GetText(0);
      FrameScript_SignalEventArgs(4,&DAT_0082e424,local_22c,uVar8);
    }
    else {
      iVar3 = thunk_ServerLink_TruncTickOrTsc();
      if (DAT_00b41cf8 + DAT_00b41df0 == iVar3) {
LAB_0046bd61:
        if (bVar1) {
          uVar8 = DAT_00b41d18;
          uVar7 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_12c,0x100,uVar7,pcVar6,uVar8);
        }
        else {
          uVar8 = DAT_00b41d18;
          uVar7 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_12c,0x100,uVar7,uVar8);
        }
      }
      else {
        iVar3 = thunk_ServerLink_TruncTickOrTsc();
        iVar3 = (DAT_00b41df0 + DAT_00b41cf8) - iVar3;
        if (iVar3 < 60000) goto LAB_0046bd61;
        iVar3 = iVar3 / 60000;
        if (bVar1) {
          uVar8 = DAT_00b41d18;
          uVar7 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_12c,0x100,uVar7,pcVar6,uVar8,iVar3);
        }
        else {
          uVar8 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_12c,0x100,uVar8);
        }
      }
      SStr_PrintfVaStack(local_42c,0x200,s__s__s_00837230,local_8,local_12c);
      uVar8 = FrameScript_GetText(0);
      FrameScript_SignalEventArgs(4,&DAT_0082e424,local_42c,uVar8);
    }
  }
  else {
    FrameScript_SignalEventArgs(4,&DAT_0082e280,local_8);
  }
  if (local_14 != 0) {
    if (local_10 != 0) {
      if (local_18 != 2) {
        DAT_00b41da0 = 0;
        CharList_ReleaseThenSelect();
        FrameScript_SignalEvent0();
        DAT_00b41d18 = 0;
        Glue_LcdSelectPageIfLocaleKnown();
        return 1;
      }
      puVar14 = &DAT_00882748;
      puVar12 = &DAT_00b41db0;
      uVar8 = DAT_00b41da4;
      uVar7 = DAT_00b41da8;
      ClientServices_GetNetConnection(&DAT_00b41db0,&DAT_00882748,DAT_00b41da4,DAT_00b41da8);
      NetClient_BeginAuthenticate(puVar12,puVar14,uVar8,uVar7);
      return 1;
    }
    if (local_c != 2) {
      iVar3 = 0;
      uVar9 = 0;
      do {
        if (local_c == *(int *)((int)&DAT_00803740 + uVar9)) {
          FrameScript_SignalEventArgs(3,s__s_s_s_008362d8,s_OKAY_WITH_URL_00837190,local_8,
                       "AUTH_BANNED_URL" + iVar3 * 0x24);
          goto LAB_0046bef2;
        }
        uVar9 = uVar9 + 0x24;
        iVar3 = iVar3 + 1;
      } while (uVar9 < 0xb4);
      FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,local_8);
    }
LAB_0046bef2:
    DAT_00b41da0 = 0;
    if (local_c == 2) {
      DAT_00b41d98 = 1;
      ClientServices_GetNetConnection();
      NetClient_ReplaceSocketAndTeardownWarden();
    }
    if (local_c != 0xd) {
      CharList_ReleaseThenSelect();
      if (DAT_00c28118 == (undefined4 *)0x0) {
        DAT_00c28118 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Glu_008371a0,0xd2,0);
        if (DAT_00c28118 == (undefined4 *)0x0) {
          DAT_00c28118 = (undefined4 *)0x0;
        }
        else {
          DAT_00c28118[1] = 0;
          DAT_00c28118[2] = 0;
          DAT_00c28118[3] = 0;
          *DAT_00c28118 = &PTR_FUN_00803808;
        }
      }
      if (DAT_00c28118[2] != 0) {
        FrameScript_SignalEvent();
        ClientServices_GroupRealmRecords();
        return 1;
      }
LAB_0046c06e:
      REALM_LIST_IN_PROGRESS();
      return 1;
    }
    iVar3 = SStr_CmpNI(&DAT_00b41478,s_charselect_0082e3e8,0x7fffffff);
    if (iVar3 == 0) {
      FrameScript_SignalEvent0();
      return 1;
    }
  }
  return 1;
switchD_0046babc_caseD_6:
  iVar3 = ClientServices_GetLogonObject();
  iVar5 = SStr_CmpNI(iVar3 + 0x98,s_Patch_008372a0,0x7fffffff);
  if (iVar5 == 0) {
    PatchDownloadGlue_Start();
    return 1;
  }
  iVar3 = SStr_CmpNI(iVar3 + 0x98,s_Survey_00837298,0x7fffffff);
  if (iVar3 != 0) {
    return 1;
  }
  SurveyDownloadGlue_Start();
  return 1;
}

