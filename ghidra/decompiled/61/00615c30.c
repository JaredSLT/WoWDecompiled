
undefined4 __thiscall Movement_C_DispatchPendingMoveEvents(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 local_14;
  undefined4 local_c;
  uint local_8;
  
  cVar4 = Movement_HasPendingEvent();
  do {
    if ((cVar4 == '\0') || (iVar5 = Movement_PendingEventPtr(), param_2 - *(int *)(iVar5 + 8) < 0)) {
      cVar4 = Movement_HasPendingEvent();
      if ((cVar4 == '\0') && ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0)) {
        return 0;
      }
      return 1;
    }
    Movement_RelinkPendingEvent();
    if (((*(uint *)(param_1 + 0x40) & 0x1000) != 0) && (iVar6 = Movement_C_EventNeedsFullApply(), iVar6 == 0))
    goto LAB_00616539;
    if (*(char *)(iVar5 + 0x4d) == '\0') {
      Movement_DropSplineZeroSpeed84();
    }
    uVar1 = *(uint *)(param_1 + 0x40);
    if (((uVar1 & 0x2000) == 0) || (local_14 = 1, *(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
      local_14 = 0;
    }
    bVar3 = false;
    if (((*(char *)(iVar5 + 0x4c) != '\0') && ((uVar1 & 0x2000) != 0)) &&
       ((*(uint *)(iVar5 + 0x30) & 0x2000) == 0)) {
      Movement_ClearFallBits6000();
      bVar3 = true;
    }
    uVar9 = 0;
    iVar6 = 0;
    switch(*(undefined4 *)(iVar5 + 0xc)) {
    case 0:
      iVar7 = Movement_SetForwardOrBackFlag(1);
      if (iVar7 != 0) {
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xb5,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 1:
      iVar7 = Movement_SetForwardOrBackFlag(0);
      if (iVar7 != 0) {
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xb6,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 2:
      iVar7 = Movement_StopForwardBackOrPend8000();
      if (iVar7 != 0) {
        uVar11 = *(undefined1 *)(iVar5 + 0x4d);
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0xb7;
        goto LAB_006163c5;
      }
      break;
    case 3:
      iVar7 = MoveBasis_Copy10OrientByFlags_2(1);
      if (iVar7 != 0) {
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xb8,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 4:
      iVar7 = MoveBasis_Copy10OrientByFlags_2(0);
      if (iVar7 != 0) {
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xb9,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 5:
      iVar7 = Movement_StopStrafeOrPend10000();
      if (iVar7 != 0) {
        uVar11 = *(undefined1 *)(iVar5 + 0x4d);
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0xba;
        goto LAB_006163c5;
      }
      break;
    case 6:
      iVar7 = MoveBasis_Reset40IfMaskClear();
      if (iVar7 == 0) break;
      Unit_C_PlayAnim28IfAliveFlag4000();
      if (*(char *)(iVar5 + 0x4d) != '\0') {
        Unit_C_SendMoveStoreC70ThenFanIn(param_2,0xee,0,0);
        iVar6 = 1;
        break;
      }
      goto LAB_00615e78;
    case 7:
      iVar7 = MoveBasis_OrientZero78StoreA0_2(1);
      if (iVar7 != 0) {
        uVar11 = *(undefined1 *)(iVar5 + 0x4d);
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0xbb;
        goto LAB_006163c5;
      }
      break;
    case 8:
      Movement_StartTurnClear148(1);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xbc,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 9:
      Movement_StartTurnClear148(0);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xbd,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 10:
      thunk_MoveBasis_Copy10OrientByFlags();
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 0xbe;
      goto LAB_006163c5;
    case 0xb:
      MoveBasis_Copy10OrientByFlags_3(1);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xbf,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0xc:
      MoveBasis_Copy10OrientByFlags_3(0);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xc0,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0xd:
      thunk_MoveBasis_Copy10OrientByFlags_2();
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 0xc1;
      goto LAB_006163c5;
    case 0xe:
      MoveBasis_Copy10OrientByFlags_11(1);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xc2,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0xf:
      MoveBasis_Copy10OrientByFlags_11(0);
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xc3,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0x10:
      MoveBasis_Copy10OrientByFlags_4(*(undefined4 *)(iVar5 + 0x1c));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xda,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0x11:
      iVar6 = Movement_C_SendWalkDbOrHeartbeatEe(param_2,iVar5);
      break;
    case 0x12:
      Movement_SetSwimConsume1f8000();
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xca,*(undefined1 *)(iVar5 + 0x4d),0,0);
      break;
    case 0x13:
      MoveBasis_Reset40IfMaskClear_2();
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 0xcb;
      goto LAB_006163c5;
    case 0x14:
      MoveBasis_Copy10OrientByFlags_6(*(undefined4 *)(iVar5 + 0x38));
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar9 = *(undefined4 *)(iVar5 + 0x38);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar10 = 0xe3;
      goto LAB_006163c5;
    case 0x15:
      MoveBasis_Copy10OrientByFlags_7(*(undefined4 *)(iVar5 + 0x38));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xe5,*(undefined1 *)(iVar5 + 0x4d),*(undefined4 *)(iVar5 + 0x38),
                           *(undefined4 *)(iVar5 + 0x48));
      break;
    case 0x16:
      MoveBasis_Copy10OrientByFlags_8(*(undefined4 *)(iVar5 + 0x38));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2db,*(undefined1 *)(iVar5 + 0x4d),*(undefined4 *)(iVar5 + 0x38)
                           ,*(undefined4 *)(iVar5 + 0x48));
      break;
    case 0x17:
      MoveBasis_Copy10OrientByFlags_9(*(undefined4 *)(iVar5 + 0x38));
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar9 = *(undefined4 *)(iVar5 + 0x38);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar10 = 0xe7;
      goto LAB_006163c5;
    case 0x18:
      MoveBasis_Copy10OrientByFlags_10(*(undefined4 *)(iVar5 + 0x38));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2dd,*(undefined1 *)(iVar5 + 0x4d),*(undefined4 *)(iVar5 + 0x38)
                           ,*(undefined4 *)(iVar5 + 0x48));
      break;
    case 0x19:
      MoveBasis_Copy10OrientByFlags_5(*(undefined4 *)(iVar5 + 0x38));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2df,*(undefined1 *)(iVar5 + 0x4d),*(undefined4 *)(iVar5 + 0x38)
                           ,*(undefined4 *)(iVar5 + 0x48));
      break;
    case 0x1a:
      iVar7 = Movement_SetFixedZ800IfArg0(1);
      if (iVar7 != 0) {
        Movement_ApplyFlagsOrRelink118();
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2ad,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 0x1b:
      iVar7 = Movement_SetFixedZ800IfArg0(0);
      if (iVar7 != 0) {
        Movement_ApplyFlagsOrRelink118();
        iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2ad,*(undefined1 *)(iVar5 + 0x4d),0,0);
      }
      break;
    case 0x1c:
      Movement_JumpForwardStoreXY84(iVar5 + 0x38,*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar5 + 0x44));
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0xf0,*(undefined1 *)(iVar5 + 0x4d),0,
                           *(undefined4 *)(iVar5 + 0x48));
      break;
    case 0x1d:
      Movement_SetSafeFallBit(1);
      uVar9 = *(undefined4 *)(iVar5 + 0x48);
      uVar8 = 0x3f800000;
      goto LAB_0061629c;
    case 0x1e:
      Movement_SetSafeFallBit(0);
      uVar9 = *(undefined4 *)(iVar5 + 0x48);
      uVar8 = 0;
LAB_0061629c:
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,0x2cf,*(undefined1 *)(iVar5 + 0x4d),uVar8,uVar9);
      MoveLimit_StoreStepCapIf2000();
      Unit_C_PlayAnim28IfAliveFlag4000();
      break;
    case 0x1f:
      if ((*(char *)(iVar5 + 0x4d) == '\0') ||
         ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
          (piVar2[1] == DAT_00c4da9c)))) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      Movement_SetHoverOrAnim28(1,uVar9);
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar9 = 0x3f800000;
      uVar10 = 0xf6;
      goto LAB_006163c5;
    case 0x20:
      if ((*(char *)(iVar5 + 0x4d) == '\0') ||
         ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
          (piVar2[1] == DAT_00c4da9c)))) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      Movement_SetHoverOrAnim28(0,uVar9);
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar9 = 0;
      uVar10 = 0xf6;
      goto LAB_006163c5;
    case 0x21:
      MoveFlag40_Set10000000(1);
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar9 = 0x3f800000;
      goto LAB_006163ba;
    case 0x22:
      MoveFlag40_Set10000000(0);
      if ((*(char *)(iVar5 + 0x4d) == '\0') ||
         ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
          (piVar2[1] == DAT_00c4da9c)))) {
        MoveBasis_Reset40IfMaskClear();
      }
      uVar8 = *(undefined4 *)(iVar5 + 0x48);
      uVar9 = 0;
LAB_006163ba:
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar10 = 0x2d0;
LAB_006163c5:
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,uVar10,uVar11,uVar9,uVar8);
      break;
    case 0x23:
      if (((*(char *)(iVar5 + 0x4d) != '\0') && (*(int *)(param_1 + 0xa4) != 0)) &&
         ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0)) {
        Movement_C_CommitSplinePosSetBit1();
      }
      local_8 = *(uint *)(param_1 + 0x40);
      if (((local_8 & 0x2000) == 0) || (local_c = 1, *(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
        local_c = 0;
      }
      Movement_StopAxesThenSetRoot();
      uVar9 = *(undefined4 *)(iVar5 + 0x48);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar8 = 0xe9;
      goto LAB_006164ae;
    case 0x24:
      local_8 = *(uint *)(param_1 + 0x40);
      if (((local_8 & 0x2000) == 0) || (local_c = 1, *(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
        local_c = 0;
      }
      if ((*(char *)(iVar5 + 0x4d) == '\0') ||
         ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
          (piVar2[1] == DAT_00c4da9c)))) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      Movement_ClearRoot1000MaybeFall(uVar9);
      uVar9 = *(undefined4 *)(iVar5 + 0x48);
      uVar11 = *(undefined1 *)(iVar5 + 0x4d);
      uVar8 = 0xeb;
LAB_006164ae:
      iVar6 = Unit_C_SendOpcode199OrMoveFanIn(param_2,uVar8,uVar11,0,uVar9);
      Movement_ApplyFlagChanges(param_2,0,local_8,local_c,0);
      break;
    case 0x26:
      if (*(char *)(iVar5 + 0x4c) == '\0') {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(iVar5 + 0x28);
        uVar9 = *(undefined4 *)(iVar5 + 0x2c);
      }
      Movement_SwapTransportAndDropSpline(uVar8,uVar9,iVar5 + 0x10,*(undefined4 *)(iVar5 + 0x1c),1,
                   *(undefined1 *)(iVar5 + 0x4d));
      Unit_C_SendOpcode199OrMoveFanIn(param_2,199,*(undefined1 *)(iVar5 + 0x4d),0,*(undefined4 *)(iVar5 + 0x48));
      goto LAB_00616539;
    }
    if ((((*(char *)(iVar5 + 0x4d) != '\0') && (iVar6 == 0)) &&
        ((*(uint *)(param_1 + 0x40) & 0x200f) != 0)) && ((uVar1 & 0x200f) == 0)) {
      Unit_C_StampField130Plus500(param_2);
    }
LAB_00615e78:
    if (((*(char *)(iVar5 + 0x4c) != '\0') && (iVar5 = Movement_ApplyRecordIfTransport(iVar5), iVar5 != 0)) && (bVar3))
    {
      Unit_C_FallGapPitchOrSendC9(param_2,uVar1,local_14);
    }
    Movement_SetFacingIfEventMatches(param_2);
    Movement_StoreFacingDtIfFar(param_2);
LAB_00616539:
    cVar4 = Movement_HasPendingEvent();
  } while( true );
}

