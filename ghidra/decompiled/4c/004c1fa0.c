
void Player_C_PresentLootWindow(void)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 local_97c [2048];
  undefined1 local_17c [128];
  undefined1 local_fc [64];
  undefined1 local_bc [64];
  undefined1 local_7c [64];
  undefined1 local_3c [32];
  int local_1c [4];
  int local_c;
  int local_8;
  
  if (DAT_00b71b44 == 0) {
    uVar12 = 0x90;
    uVar11 = TheActivePlayerGetter(0x90);
    local_8 = TheTypedLookup(uVar11,uVar12);
    if (local_8 == 0) {
      FrameScript_SignalEvent();
      return;
    }
    if (DAT_00b71ba0 != 0) {
      Player_C_SendLootCopper15e();
      if ((DAT_00b71bc4 == 0) && (0 < DAT_00b71ba0)) {
        MasterSoundEffects_PlayNamed();
        if ((DAT_00bc6f48 == 0 && DAT_00bc6f4c == 0) && (DAT_00b713e0 == 0)) {
          DivideRemaindersByIndexedDword();
          puVar6 = local_fc;
          piVar9 = local_1c;
          local_c = 3;
          do {
            uVar12 = FrameScript_GetText(0);
            SStr_CopyCapped(local_3c,uVar12,0x20);
            SStr_PrintfVaStack(puVar6,0x40,s__d__s_00847fdc,*piVar9,local_3c);
            piVar9 = piVar9 + 1;
            puVar6 = puVar6 + 0x40;
            local_c = local_c + -1;
          } while (local_c != 0);
          puVar6 = local_fc;
          if (local_1c[0] == 0) {
            puVar6 = &DAT_00882748;
          }
          if (((local_1c[2] == 0) && (local_1c[1] == 0)) ||
             (puVar7 = &DAT_0084480c, local_1c[0] == 0)) {
            puVar7 = (undefined2 *)&DAT_00882748;
          }
          puVar5 = local_bc;
          if (local_1c[1] == 0) {
            puVar5 = &DAT_00882748;
          }
          if ((local_1c[2] == 0) || ((local_1c[1] == 0 && (local_1c[0] == 0)))) {
            puVar4 = (undefined2 *)&DAT_00882748;
          }
          else {
            puVar4 = &DAT_0084480c;
          }
          puVar2 = local_7c;
          if (local_1c[2] == 0) {
            puVar2 = &DAT_00882748;
          }
          SStr_PrintfVaStack(local_17c,0x80,s__s_s_s_s_s_00847fd0,puVar2,puVar4,puVar5,puVar7,puVar6);
          puVar6 = local_17c;
          uVar12 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_97c,0x800,uVar12,puVar6);
          ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
        }
      }
    }
    bVar1 = false;
    iVar10 = 0;
    uVar8 = 0;
    do {
      if (*(int *)((int)&DAT_00b7196c + uVar8) != 0) {
        iVar3 = LootSlot_RecordDword();
        if (iVar3 == 0) {
          iVar3 = ItemStats_GetOrQuery(*(undefined4 *)((int)&DAT_00b7196c + uVar8),&DAT_00b71b48,0,0,0);
          if ((*(int *)(iVar3 + 0x194) == 1) && (1 < *(uint *)(iVar3 + 0x1c))) {
            if (!bVar1) {
              FrameScript_SignalEventArgs(0x11f,&DAT_00847fbc,iVar10 + 1);
              bVar1 = true;
              DAT_00847cec = iVar10;
            }
          }
          else {
            Sound_Open82000IfDc10IndexInRange();
            Player_SendAutostoreLootItem((&DAT_00b71980)[uVar8]);
          }
        }
      }
      uVar8 = uVar8 + 0x1c;
      iVar10 = iVar10 + 1;
    } while (uVar8 < 0x1c0);
    Player_C_SetAutoLoot(0);
    DAT_00b71bc4 = 1;
    iVar10 = LootFrame_HasLoot();
    if (iVar10 == 0) {
      Player_C_ReleaseLoot(0);
    }
    else if (local_1c[3] == 0) {
      FrameScript_SignalEvent();
      return;
    }
  }
  return;
}

