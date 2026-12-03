
void Player_C_SendGMTicketCreate(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  char local_884 [2000];
  undefined4 local_b4 [6];
  undefined4 local_9c [26];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar4 = s_Reserved_for_future_use_00860708;
  puVar3 = local_b4;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    puVar3 = puVar3 + 1;
  }
  uVar14 = 0x90;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  puVar3 = local_9c;
  for (iVar8 = 0x1a; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar13 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar13,uVar14);
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(local_34);
    local_28 = *puVar3;
    local_24 = puVar3[1];
    local_20 = puVar3[2];
    uVar14 = thunk_ObjectMgr_ReadFieldCCOrZero();
    SStr_CopyCapped(local_884,param_2,2000);
    if (local_884[0] == '\0') {
      Player_C_FormatIndexedMessage(0x157);
    }
    else {
      CDataStore_AppendU32(0x205);
      CDataStore_AppendU8(param_1);
      CDataStore_AppendU32(uVar14);
      CDataStore_AppendU32_SetRawPos(local_28);
      CDataStore_AppendU32_SetRawPos(local_24);
      CDataStore_AppendU32_SetRawPos(local_20);
      Store_Store_AppendBytesOrInvalidParam(local_884);
      Store_Store_AppendBytesOrInvalidParam(local_b4);
      if ((char)param_1 == '\x02') {
        param_1 = 0;
        pcVar4 = (char *)SMem3_AllocThenZeroIfFlag8(0x1e000,s_E__build_buildWoW_WoW_Source_Obj_0086018c,0x2713,0);
        *pcVar4 = '\0';
        param_2 = 0;
        do {
          iVar8 = param_2;
          iVar5 = ChatLog_SlotOccupied();
          if (iVar5 != 0) {
            pcVar6 = (char *)ChatLog_SlotText();
            uVar9 = 0xffffffff;
            do {
              pcVar12 = pcVar6;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar12 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar12;
            } while (cVar1 != '\0');
            uVar9 = ~uVar9;
            iVar8 = -1;
            pcVar6 = pcVar4;
            do {
              pcVar11 = pcVar6;
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              pcVar11 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar11;
            } while (cVar1 != '\0');
            pcVar6 = pcVar12 + -uVar9;
            pcVar12 = pcVar11 + -1;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar12 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar12 = pcVar12 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar12 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar12 = pcVar12 + 1;
            }
            iVar8 = -1;
            pcVar6 = pcVar4;
            do {
              pcVar12 = pcVar6;
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              pcVar12 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar12;
            } while (cVar1 != '\0');
            *(undefined2 *)(pcVar12 + -1) = DAT_00835144;
            param_1 = param_1 + 1;
            iVar8 = param_2;
          }
          param_2 = iVar8 + 1;
        } while (param_2 < 0x3c);
        CDataStore_AppendU32(param_1);
        iVar8 = 0;
        do {
          iVar5 = ChatLog_SlotOccupied();
          if (iVar5 != 0) {
            iVar5 = ChatLog_SlotTime();
            iVar7 = thunk_Crt_CacheTzThenLoctimeNow();
            CDataStore_AppendU32_SendChat(iVar7 - iVar5);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x3c);
        iVar8 = -1;
        pcVar6 = pcVar4;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        if (iVar8 == -2) {
          CDataStore_AppendU32(0);
        }
        else {
          uVar9 = 0xffffffff;
          pcVar6 = pcVar4;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          param_1 = uVar9 / 1000 + 0xd + uVar9;
          Crt_chkstk_Probe();
          SComp_Deflate113(&stack0xfffff770,&param_1,pcVar4,uVar9,0xffffffff);
          CDataStore_AppendU32_CmsgPing(uVar9);
          thunk_Store_AppendBytesOrInvalidParam(&stack0xfffff770,param_1);
        }
        SMem3_FreeLockedAlways1(pcVar4,s_delete___0082e204,0xffffffff,0);
      }
      local_8 = 0;
      TheSendFanIn();
    }
  }
  if (local_10 != -1) {
    local_1c = &PTR_FUN_007ff9e4;
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,&local_10);
  }
  return;
}

