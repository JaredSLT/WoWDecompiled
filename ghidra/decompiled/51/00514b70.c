
undefined4 __thiscall InputControl_ClearFlagMask(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
    return 0;
  }
  WorldFrame_GetCamera();
  uVar1 = *(uint *)(param_1 + 4);
  uVar9 = uVar1 & 1;
  if ((uVar9 == 0) && ((uVar1 & 2) == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((((uVar1 & 0x1030) != 0) || ((uVar1 & 0xc0) != 0)) ||
      ((uVar9 != 0 && ((uVar1 & 0x300) != 0)))) ||
     ((((uVar1 & 0x300) != 0 && (uVar9 == 0)) || (bVar6 = true, (uVar1 & 0xf00000) != 0)))) {
    bVar6 = false;
  }
  if ((uVar9 == 0) || (bVar4 = true, (uVar1 & 2) == 0)) {
    bVar4 = false;
  }
  if ((uVar9 == 0) || (bVar5 = true, (uVar1 & 0x300) == 0)) {
    bVar5 = false;
  }
  *(uint *)(param_1 + 4) = ~param_2 & uVar1;
  if ((bVar3) && ((~param_2 & uVar1 & 3) == 0)) {
    bVar3 = true;
    Camera_EnterNormalCopyPose(param_4);
  }
  else {
    bVar3 = false;
  }
  if ((param_2 & 0xf00000) != 0) {
    CameraClip_SetFlag100ThenSmooth(*(uint *)(param_1 + 4) & 0xf00000);
  }
  if ((((param_2 & 0x5010f0) != 0) ||
      ((bVar4 && (((*(uint *)(param_1 + 4) & 1) == 0 || ((*(uint *)(param_1 + 4) & 2) == 0)))))) ||
     ((bVar5 && (((*(uint *)(param_1 + 4) & 1) == 0 || ((*(uint *)(param_1 + 4) & 0x300) == 0))))))
  {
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
  if ((((param_2 & 0x13f0) != 0) || (((uVar1 & 2) != 0 && ((*(byte *)(param_1 + 4) & 2) == 0)))) ||
     (((uVar9 != 0 && ((*(byte *)(param_1 + 4) & 1) == 0)) ||
      ((bVar5 && (((*(uint *)(param_1 + 4) & 1) == 0 || ((*(uint *)(param_1 + 4) & 0x300) == 0))))))
     )) {
    if ((bVar6) ||
       ((((uVar1 = *(uint *)(param_1 + 4), (uVar1 & 0x1030) != 0 || ((uVar1 & 0xc0) != 0)) ||
         (((uVar1 & 1) != 0 && ((uVar1 & 0x300) != 0)))) ||
        ((((uVar1 & 0x300) != 0 && ((uVar1 & 1) == 0)) || ((uVar1 & 0xf00000) != 0)))))) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    CameraClip_BeginSmooth(param_1,uVar7);
  }
  if (bVar3) {
    iVar8 = InputControl_MouseMoveElapsed(param_3);
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return 1;
    }
    if (*(int *)(param_1 + 0x18) == 1) {
      Player_DispatchClickByPickCode(1);
    }
    else if (*(int *)(param_1 + 0x18) == 2) {
      Player_DispatchClickByPickCode(4);
      return 1;
    }
  }
  return 1;
}

