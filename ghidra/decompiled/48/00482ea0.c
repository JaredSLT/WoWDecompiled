
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall IDLE_MESSAGE(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined *puVar18;
  int iVar19;
  undefined4 uVar20;
  int local_84 [17];
  int local_40;
  int local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [8];
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int local_c [2];
  
  local_10 = *(undefined4 *)(param_1 + 0x3f4);
  local_c[1] = 0;
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  local_c[0] = iVar2;
  if (-1 < (iVar2 - DAT_00cf0bc8) + -300000) {
    if ((iVar2 - DAT_00cf0bc8) + -1800000 < 0) {
      uVar17 = 0x90;
      uVar8 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar8,uVar17);
      if (iVar3 != 0) {
        iVar9 = *(int *)(iVar3 + 0x110);
        if ((((*(char *)(iVar9 + 0x210) == '\0') && ((*(uint *)(iVar9 + 0xa0) >> 0x13 & 1) == 0)) &&
            (*(int *)(iVar9 + 0x1fc) < 1)) &&
           (cVar1 = Unit_IsLocalPlayerNotStateC(), iVar2 = local_c[0], cVar1 == '\0')) {
          ActivePlayer_SendPacked101UnlessBusy(1);
          iVar2 = local_c[0];
        }
        if (((*(uint *)(*(int *)(iVar3 + 0x110) + 0xa0) >> 0x14 & 1) == 0) && (DAT_00b6e5cc == 0)) {
          Player_SendAfkChatMessage(0);
        }
      }
    }
    else {
      ClientServices_GetNetConnection();
      iVar3 = IDLE_MESSAGE_ReadByte1b1d();
      if (iVar3 == 0) {
        iVar9 = iVar3;
        iVar10 = iVar3;
        iVar11 = iVar3;
        iVar12 = iVar3;
        iVar13 = iVar3;
        iVar14 = iVar3;
        iVar15 = iVar3;
        iVar16 = iVar3;
        iVar19 = iVar3;
        FrameScript_GetText(0);
        ChatFrame_DisplayChatLine(iVar3,iVar9,iVar10,iVar11,iVar12,iVar13,iVar14,iVar15,iVar16,iVar19);
        LCD_StoreTickPlus_DAT_00874064();
        uVar20 = 0;
        uVar17 = 0;
        ClientServices_GetNetConnection(0,0);
        NetClient_SendLogout4bOr4a(uVar17,uVar20);
      }
    }
  }
  IDLE_MESSAGE_SplitShift5Mask1F(1,&local_14,local_c);
  if (((*(uint *)(DAT_00b711c4 + (int)local_14 * 4) & 1 << ((byte)local_c[0] & 0x1f)) == 0) &&
     (piVar4 = (int *)Client_GetTickPtr(), -1 < (iVar2 - *piVar4) + -90000)) {
    TutorialTimer_ScheduleOrPopup();
  }
  piVar5 = (int *)TheTypedLookup(*(undefined4 *)(*(int *)(param_1 + 0x65b8) + 0x88),
                                 *(undefined4 *)(*(int *)(param_1 + 0x65b8) + 0x8c),0x590);
  piVar4 = piVar5;
  if (piVar5 == (int *)0x0) {
    uVar17 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    piVar4 = (int *)TheTypedLookup(uVar8,uVar17);
    if (piVar4 != (int *)0x0) {
      if ((*(byte *)(piVar4 + 0x71c) & 1) != 0) {
        Player_C_ApplyFarSight();
      }
      Camera_SyncTargetOrClearShakes(piVar4);
      goto LAB_00483072;
    }
  }
  else {
LAB_00483072:
    piVar5 = piVar4;
    if (piVar4[0x38] != 0) {
      uVar8 = (**(code **)(*piVar4 + 0x24))();
      Movement_CopyOrProductViewMat(uVar8);
    }
  }
  CameraClip_UpdateFrame();
  piVar4 = *(int **)(param_1 + 0x65b8);
  local_20 = piVar4[2];
  local_1c = piVar4[3];
  local_18 = piVar4[4];
  pfVar6 = (float *)(**(code **)(*piVar4 + 4))(local_38);
  C3Vector_StoreXYZ((float)piVar4[2] + *pfVar6,(float)piVar4[3] + pfVar6[1],(float)piVar4[4] + pfVar6[2])
  ;
  thunk_ViewProj_StoreAspect44ProjLookAt(param_1 + 0x390);
  WorldFrame_FillDayNight(local_10);
  iVar2 = IdleMessage_HasField50();
  if (((iVar2 == 0) && (DAT_00b4b2b4 != 0)) && (*(int *)(DAT_00b4b2b4 + 0x28) != 0)) {
    piVar4 = (int *)TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x5b6);
    if (piVar4 == (int *)0x0) {
      uVar17 = 0x90;
      uVar8 = TheActivePlayerGetter(0x90);
      piVar4 = (int *)TheTypedLookup(uVar8,uVar17);
      if (piVar4 == (int *)0x0) goto LAB_0048321d;
    }
    if ((DAT_00b4b36c & 1) == 0) {
      DAT_00b4b36c = DAT_00b4b36c | 1;
      _DAT_00b4b334 = 0;
      _DAT_00b4b338 = 0;
      _DAT_00b4b33c = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_73);
    }
    IDLE_MESSAGE_WriteCosZeroSin();
    (**(code **)(*piVar4 + 0x14))(local_2c);
    puVar7 = local_38;
    puVar18 = &DAT_00b4b334;
    local_24 = (float)piVar4[0x24] * (float)piVar4[0x2f] + local_24;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x65b8);
    puVar18 = local_38;
    local_14 = piVar4;
    uVar17 = (**(code **)(*piVar4 + 0xc))(puVar18);
    puVar7 = (undefined1 *)(**(code **)(*piVar4 + 4))(local_2c,uVar17);
  }
  FSOUND_3D_Listener_SetWowVectors(puVar7,puVar18);
LAB_0048321d:
  uVar17 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x65bc) = uVar17;
  PortraitButton_DropReady();
  M2Model_Release314And320ThenWalk();
  thunk_ServerLink_TruncTickOrTsc();
  Weather_AccumulateRoundBias(local_10);
  IDLE_MESSAGE_StoreDword();
  CEffect_UnlinkDecRef_IfTickPast54_OrField3d8Zero();
  CMissile_FreeNodeIfHeadOrField3d8Zero();
  if ((*(int *)(*(int *)(param_1 + 0x65b8) + 0x48) == 0) && (piVar5 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar5 + 0x14))(local_38);
  }
  else {
    piVar4 = &local_20;
  }
  local_84[0x10] = *piVar4;
  local_40 = piVar4[1];
  local_3c = piVar4[2];
  WorldFrame_StepAabbLightWeather(local_84 + 0x10);
  local_84[0] = 0x3f800000;
  local_84[1] = 0;
  local_84[2] = 0;
  local_84[3] = 0;
  local_84[4] = 0;
  local_84[5] = 0x3f800000;
  local_84[6] = 0;
  local_84[7] = 0;
  local_84[8] = 0;
  local_84[9] = 0;
  local_84[10] = 0x3f800000;
  local_84[0xb] = 0;
  local_84[0xc] = 0;
  local_84[0xd] = 0;
  local_84[0xe] = 0;
  local_84[0xf] = 0x3f800000;
  CGxDevice_CopyIdentityProduct16();
  cVar1 = ThePerFrameDriver_Float16Differ();
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x3f0) = *(uint *)(param_1 + 0x3f0) | 2;
    piVar4 = local_84;
    piVar5 = (int *)(param_1 + 0x3b0);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  return;
}

