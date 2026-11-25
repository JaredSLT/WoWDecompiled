
void __fastcall PartyFrame_StoreMember(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [3];
  undefined4 *local_c;
  int local_8;
  
  if (param_3 != 0 || param_4 != 0) {
    uVar4 = 0;
    do {
      if ((&DAT_00bc6f48)[uVar4 * 2] == 0 && (&DAT_00bc6f4c)[uVar4 * 2] == 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if (uVar4 != 4) {
      (&DAT_00bc6f48)[uVar4 * 2] = param_3;
      (&DAT_00bc6f4c)[uVar4 * 2] = param_4;
      iVar5 = uVar4 * 0x148;
      iVar3 = 0x52;
      puVar7 = (undefined4 *)(&DAT_00bc70b0 + iVar5);
      puVar6 = param_2;
      if (param_2 == (undefined4 *)0x0) {
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        *(undefined2 *)(iVar5 + 0xbc70ba) = 1;
        *(undefined2 *)(iVar5 + 0xbc70bc) = 1;
        *(undefined2 *)(iVar5 + 0xbc70be) = 1;
        *(undefined2 *)(iVar5 + 0xbc70c0) = 1;
      }
      else {
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      if (param_1 == 0) {
        bVar2 = (&DAT_00bc70b8)[iVar5] & 0xfe;
      }
      else {
        bVar2 = (&DAT_00bc70b8)[iVar5] | 1;
      }
      (&DAT_00bc70b8)[iVar5] = bVar2;
      local_c = param_2;
      local_8 = param_1;
      iVar3 = TheTypedLookup(param_3,param_4,300);
      if (iVar3 == 0) {
        if (local_c == (undefined4 *)0x0) {
          local_20 = 0;
          local_1c = 0;
          local_18[0] = 0;
          local_18[1] = 0;
          local_18[2] = 0xffffffff;
          CDataStore_AppendU32(0x27f);
          CDataStore_Append8_SendIgnoredGuid(param_3,param_4);
          local_18[2] = 0;
          TheSendFanIn();
          if (local_18[0] != -1) {
            (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
          }
        }
      }
      else {
        Unit_C_OrC90PushMirrorIfWasZero(0x10);
        piVar1 = *(int **)(iVar3 + 0x110);
        if (*piVar1 == 0 && piVar1[1] == 0) {
          piVar1 = piVar1 + 2;
        }
        iVar3 = TheTypedLookup(*piVar1,piVar1[1],0x130);
        if (iVar3 != 0) {
          Unit_C_OrC90PushMirrorIfWasZero(0x20);
        }
        Unit_NameplateReactionIfE60();
      }
      if (local_8 == 0) {
        GameUI_ClearTarget(param_3,param_4);
      }
      NameCache_GetOrQuery(param_3,param_4,&param_3,thunk_FrameScript_SignalEvent_FrameScriptSignalEvent,0,0);
    }
  }
  return;
}

