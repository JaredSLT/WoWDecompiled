
LRESULT CGxDevice_WindowProc_SizeAndFocus(HWND param_1,uint param_2,WPARAM param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  LRESULT LVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  tagPAINTSTRUCT local_54;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  piVar1 = (int *)(*(code *)PTR_FUN_008824d8)(param_1,0xffffffeb);
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 0;
    }
    switch(param_2) {
    case 1:
      (*(code *)PTR_FUN_008824e8)(param_1,0xffffffeb,*param_4);
      return 0;
    case 2:
      (**(code **)(*piVar1 + 0x50))(2,0,0);
      return 0;
    default:
      goto switchD_0058c70b_caseD_3;
    case 5:
      local_c = (float)((uint)param_4 >> 0x10);
      uVar5 = 0;
      local_8 = (float)((uint)param_4 & 0xffff);
      if (param_3 == 1) {
        uVar4 = 0;
        uVar5 = 1;
      }
      else {
        if (param_3 == 4) {
          uVar5 = 2;
        }
        uVar4 = 0;
      }
      break;
    case 6:
      if (((short)param_3 != 0) || (iVar2 = CGxDevice_ReturnByte20b(), iVar2 != 0))
      goto switchD_0058c70b_caseD_3;
      uVar5 = 1;
      uVar4 = 0;
      local_c = 0.0;
      local_8 = 0.0;
      break;
    case 7:
      (**(code **)(*piVar1 + 0x50))(3,0,0);
      return 0;
    case 8:
      (**(code **)(*piVar1 + 0x50))(4,0,0);
      return 0;
    case 0xf:
      BeginPaint(param_1,&local_54);
      EndPaint(param_1,&local_54);
      return 0;
    }
LAB_0058c9c1:
    local_10 = 0;
    local_14 = 0;
    (**(code **)(*piVar1 + 0x50))(uVar4,&local_14,uVar5);
switchD_0058c70b_caseD_3:
    if ((piVar1 != (int *)0x0) && ((code *)piVar1[0x3ca] != (code *)0x0)) {
      LVar3 = (*(code *)piVar1[0x3ca])(param_3,param_4);
      return LVar3;
    }
    LVar3 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar3;
  }
  if (param_2 == 0x7e) {
    iVar2 = CGxDevice_ReturnByte20b();
    if (iVar2 != 0) goto switchD_0058c70b_caseD_3;
    local_c = (float)((uint)param_4 >> 0x10);
    uVar5 = 0;
    uVar4 = 1;
    local_8 = (float)((uint)param_4 & 0xffff);
    goto LAB_0058c9c1;
  }
  if (param_2 == 0x112) {
    if ((param_3 == 0xf140) || (param_3 == 0xf170)) {
      return 0;
    }
    goto switchD_0058c70b_caseD_3;
  }
  if (param_2 != 0x214) goto switchD_0058c70b_caseD_3;
  local_8 = (float)param_4[2];
  local_10 = *param_4;
  local_c = (float)param_4[3];
  local_14 = param_4[1];
  if (local_8 == (float)local_10) {
    return 0;
  }
  if (local_c == (float)local_14) {
    return 0;
  }
  switch(param_3) {
  case 1:
    ClampField4_BelowWidth_DAT_00c0ef64();
    GxRect_SetX0FromX2IfAspect();
    break;
  case 2:
    ExpandFieldC_ToWidth_DAT_00c0ef64();
    GxRect_SetX2FromX0IfAspect();
    break;
  case 3:
    ClampField0_BelowHeight_DAT_00c0ef68();
    GxRect_SetY1FromY3IfAspect();
    break;
  case 4:
    ClampField0_BelowHeight_DAT_00c0ef68();
    ClampField4_BelowWidth_DAT_00c0ef64();
    GxRect_SetX0FromX2IfAspect();
    GxRect_SetY1FromY3IfAspect();
    break;
  case 5:
    ClampField0_BelowHeight_DAT_00c0ef68();
    ExpandFieldC_ToWidth_DAT_00c0ef64();
    GxRect_SetX0FromX2IfAspect();
    goto LAB_0058c93d;
  case 6:
    ExpandField2_ToHeight_DAT_00c0ef68();
    goto LAB_0058c93d;
  case 7:
    ExpandField2_ToHeight_DAT_00c0ef68();
    ClampField4_BelowWidth_DAT_00c0ef64();
    GxRect_SetY1FromY3IfAspect();
    GxRect_SetX2FromX0IfAspect();
    break;
  case 8:
    ExpandField2_ToHeight_DAT_00c0ef68();
    ExpandFieldC_ToWidth_DAT_00c0ef64();
    GxRect_SetX2FromX0IfAspect();
LAB_0058c93d:
    GxRect_SetY3FromY1IfAspect();
  }
  *param_4 = local_10;
  param_4[1] = local_14;
  param_4[2] = (int)local_8;
  param_4[3] = (int)local_c;
  return 1;
}

