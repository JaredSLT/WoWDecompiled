
void __fastcall LCDProgressBar_FrameAndFill(int *param_1)

{
  HDC pHVar1;
  int iVar2;
  RECT *pRVar3;
  HBRUSH pHVar4;
  int iVar5;
  RECT local_14;
  
  LCDGfx_FillBlackRect();
  local_14.left = 0;
  local_14.top = 0;
  local_14.right = (**(code **)(*param_1 + 0x24))();
  local_14.bottom = (**(code **)(*param_1 + 0x28))();
  pHVar4 = (HBRUSH)param_1[0x11];
  pRVar3 = &local_14;
  pHVar1 = (HDC)LCDBitmap_ReadField14();
  FrameRect(pHVar1,pRVar3,pHVar4);
  if (param_1[0x10] == 0) {
    iVar5 = param_1[0xf];
    iVar2 = (**(code **)(*param_1 + 0x24))(iVar5);
    LCDProgressBar_MapValueToSpan((float)param_1[0xd],(float)param_1[0xe],0,(float)iVar2,iVar5);
    local_14.right = TheTruncateItCalls();
    pHVar4 = (HBRUSH)param_1[0x11];
  }
  else {
    if (param_1[0x10] != 1) {
      return;
    }
    iVar5 = param_1[0xf];
    iVar2 = (**(code **)(*param_1 + 0x24))(iVar5);
    LCDProgressBar_MapValueToSpan((float)param_1[0xd],(float)param_1[0xe],0x3f800000,
                 (float)((iVar2 - param_1[0x12]) + -1),iVar5);
    local_14.left = TheTruncateItCalls();
    pHVar4 = (HBRUSH)param_1[0x11];
    local_14.right = param_1[0x12] + local_14.left;
  }
  pRVar3 = &local_14;
  pHVar1 = (HDC)LCDBitmap_ReadField14();
  FillRect(pHVar1,pRVar3,pHVar4);
  return;
}

