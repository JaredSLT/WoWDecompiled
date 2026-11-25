
void __thiscall Unit_C_SelectAnimThenPlayOrCamera(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1[0x36] != 0) && (iVar2 = CM2Model_RequireLoadedChildren(0,0), iVar2 == 0)) {
    return;
  }
  iVar2 = Unit_C_SelectFirstMatchingAnimId(param_2);
  if (iVar2 != 0xd0) {
    if (iVar2 == param_1[0x359]) {
      param_1[0x35a] = iVar2;
    }
    Unit_C_PlayAnimIdOrStorePending(iVar2);
  }
  if ((*(byte *)(param_1 + 0x356) & 0x40) != 0) {
    iVar2 = Unit_C_CurrentAnimIdOrMinus1();
    if (iVar2 == 0x87) {
      iVar2 = *(int *)param_1[2];
      iVar1 = ((int *)param_1[2])[1];
      iVar3 = WorldFrame_GetCamera();
      if ((iVar2 == *(int *)(iVar3 + 0x88)) && (iVar1 == *(int *)(iVar3 + 0x8c))) {
        GameUI_SetCameraSubject(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      }
    }
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    param_1[0x307] = iVar2;
  }
  return;
}

