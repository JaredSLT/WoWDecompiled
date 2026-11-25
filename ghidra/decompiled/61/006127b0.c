
void __thiscall Player_C_HandleStandStateA4(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = Unit_C_IsActivePlayer();
  if (cVar2 != '\0') {
    Player_C_Set1d68FlushOrReleaseStop(param_2);
  }
  if (param_1[0x350] != 0) {
    iVar3 = (**(code **)(*param_1 + 0xa4))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_1 + 0xa4))();
      if (iVar3 != 2) {
        Player_C_SetSheathSend1E0(0,1,1);
      }
    }
  }
  iVar3 = (**(code **)(*param_1 + 0xa4))();
  if (iVar3 == param_1[0x307]) goto LAB_0061287d;
  iVar3 = (**(code **)(*param_1 + 0xa4))();
  if (iVar3 == 0) {
    if (param_1[0x307] == 9) {
      Unit_C_PlayAnimIdOrStorePending(0x7f);
    }
    else {
LAB_0061285d:
      param_1[0x356] = param_1[0x356] | 0x40;
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    }
  }
  else if (iVar3 == 7) {
    Player_C_ClearSelectedTarget();
    Unit_C_StandAnimUnlessDeath();
  }
  else {
    if (iVar3 != 9) goto LAB_0061285d;
    Unit_C_PlayAnimIdOrStorePending(0xc9);
  }
  iVar3 = (**(code **)(*param_1 + 0xa4))();
  param_1[0x307] = iVar3;
LAB_0061287d:
  iVar3 = *(int *)param_1[2];
  iVar1 = ((int *)param_1[2])[1];
  iVar4 = WorldFrame_GetCamera();
  if ((iVar3 == *(int *)(iVar4 + 0x88)) && (iVar1 == *(int *)(iVar4 + 0x8c))) {
    GameUI_SetCameraSubject(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  }
  return;
}

