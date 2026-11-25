
undefined4 __thiscall InputControl_SetFlagMask(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  if ((*(uint *)(param_1 + 4) & param_2) == 0) {
    WorldFrame_GetCamera();
    uVar1 = *(uint *)(param_1 + 4);
    if (((((uVar1 & 0x1030) == 0) && ((uVar1 & 0xc0) == 0)) &&
        (((uVar1 & 1) == 0 || ((uVar1 & 0x300) == 0)))) &&
       ((((uVar1 & 0x300) == 0 || ((uVar1 & 1) != 0)) && ((uVar1 & 0xf00000) == 0)))) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    uVar9 = uVar1 & 1;
    if ((uVar9 == 0) && ((uVar1 & 2) == 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((uVar9 == 0) || (bVar4 = true, (uVar1 & 2) == 0)) {
      bVar4 = false;
    }
    if ((uVar9 == 0) || (bVar5 = true, (uVar1 & 0x300) == 0)) {
      bVar5 = false;
    }
    *(uint *)(param_1 + 4) = uVar1 | param_2;
    if ((!bVar3) && (((uVar1 | param_2) & 3) != 0)) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x14) = param_3;
      thunk_Camera_EnterFreelook();
    }
    if (((!bVar4) && ((*(uint *)(param_1 + 4) & 1) != 0)) && ((*(uint *)(param_1 + 4) & 2) != 0)) {
      uVar7 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x32c);
      iVar8 = InputControl_MouseTurnAllowed(uVar7);
      if (iVar8 != 0) {
        CameraClip_ClampPitchYaw();
      }
    }
    if ((param_2 & 0xf00000) != 0) {
      CameraClip_SetFlag100ThenSmooth(*(uint *)(param_1 + 4) & 0xf00000);
    }
    if ((((param_2 & 0x5010f0) != 0) ||
        (((!bVar4 && ((*(uint *)(param_1 + 4) & 1) != 0)) && ((*(uint *)(param_1 + 4) & 2) != 0))))
       || (((!bVar5 && ((*(uint *)(param_1 + 4) & 1) != 0)) &&
           ((*(uint *)(param_1 + 4) & 0x300) != 0)))) {
      uVar2 = *(uint *)(param_1 + 4);
      if ((((uVar2 & 0x5010f0) == 0) && (((uVar2 & 1) == 0 || ((uVar2 & 2) == 0)))) &&
         (((uVar2 & 1) == 0 || ((uVar2 & 0x300) == 0)))) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      Camera_SetOrClearFlag200(uVar7);
    }
    if (((((param_2 & 0x13f0) != 0) || (((uVar1 & 2) == 0 && ((*(byte *)(param_1 + 4) & 2) != 0))))
        || ((uVar9 == 0 && ((*(byte *)(param_1 + 4) & 1) != 0)))) ||
       (((!bVar5 && ((*(uint *)(param_1 + 4) & 1) != 0)) && ((*(uint *)(param_1 + 4) & 0x300) != 0))
       )) {
      if ((((bVar6) || (uVar1 = *(uint *)(param_1 + 4), (uVar1 & 0x1030) != 0)) ||
          (((uVar1 & 0xc0) != 0 || (((uVar1 & 1) != 0 && ((uVar1 & 0x300) != 0)))))) ||
         ((((uVar1 & 0x300) != 0 && ((uVar1 & 1) == 0)) || ((uVar1 & 0xf00000) != 0)))) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      CameraClip_BeginSmooth(param_1,uVar7);
    }
    if ((param_2 & 0x30) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffefff;
    }
    if (((!bVar4) && (uVar1 = *(uint *)(param_1 + 4), (uVar1 & 1) != 0)) && ((uVar1 & 2) != 0)) {
      *(uint *)(param_1 + 4) = uVar1 & 0xffffefff;
    }
    if ((param_2 & 0x1030) != 0) {
      TutorialTimer_FinishOrSend();
      TutorialTimer_ScheduleOrPopup();
    }
    if (((param_2 & 3) != 0) && (TutorialTimer_FinishOrSend(), (*(uint *)(param_1 + 4) & 3) != param_2)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    return 1;
  }
  return 0;
}

