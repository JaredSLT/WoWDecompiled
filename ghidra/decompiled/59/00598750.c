
LRESULT GxWindow_WndProc_SizingAspect(HWND param_1,uint param_2,WPARAM param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  LRESULT LVar4;
  tagPAINTSTRUCT local_54;
  float local_14;
  float local_10;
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
    case 5:
      local_c = (float)((uint)param_4 >> 0x10);
      uVar3 = 0;
      local_14 = 0.0;
      local_10 = 0.0;
      local_8 = (float)((uint)param_4 & 0xffff);
      if (param_3 == 1) {
        (**(code **)(*piVar1 + 0x50))(0,&local_14,1);
      }
      else {
        if (param_3 == 4) {
          uVar3 = 2;
        }
        (**(code **)(*piVar1 + 0x50))(0,&local_14,uVar3);
      }
      break;
    case 6:
      if (((short)param_3 == 0) && (fVar2 = (float)CGxDevice_ReturnByte20b(), fVar2 == 0.0)) {
        local_14 = fVar2;
        local_10 = fVar2;
        local_c = fVar2;
        local_8 = fVar2;
        (**(code **)(*piVar1 + 0x50))(0,&local_14,1);
      }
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
switchD_0059878b_caseD_3:
    if ((piVar1 != (int *)0x0) && ((code *)piVar1[0x3ca] != (code *)0x0)) {
      LVar4 = (*(code *)piVar1[0x3ca])(param_3,param_4);
      return LVar4;
    }
LAB_005989be:
    LVar4 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar4;
  }
  if (param_2 < 0x113) {
    if (param_2 == 0x112) {
      if (param_3 == 0xf140) {
        return 0;
      }
      if (param_3 == 0xf170) {
        return 0;
      }
    }
    else if (param_2 == 0x20) {
      if (piVar1 == (int *)0x0) goto LAB_005989be;
      if ((piVar1[0xe2a] != 0) && ((short)param_4 == 1)) {
        SetCursor((HCURSOR)0x0);
        if ((piVar1[0xa20] == 0) || (piVar1[0xa21] == 0)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        (**(code **)(*(int *)piVar1[0xe2a] + 0x30))((int *)piVar1[0xe2a],uVar3);
        return 1;
      }
    }
    else if ((param_2 == 0x7e) && (fVar2 = (float)CGxDevice_ReturnByte20b(), fVar2 == 0.0)) {
      local_c = (float)((uint)param_4 >> 0x10);
      local_8 = (float)((uint)param_4 & 0xffff);
      local_14 = fVar2;
      local_10 = fVar2;
      (**(code **)(*piVar1 + 0x50))(1,&local_14,0);
    }
    goto switchD_0059878b_caseD_3;
  }
  if (param_2 != 0x214) goto switchD_0059878b_caseD_3;
  local_8 = (float)param_4[2];
  local_10 = (float)*param_4;
  local_c = (float)param_4[3];
  local_14 = (float)param_4[1];
  if (local_8 == local_10) {
    return 0;
  }
  if (local_c == local_14) {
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
    goto LAB_00598ad1;
  case 6:
    ExpandField2_ToHeight_DAT_00c0ef68();
    goto LAB_00598ad1;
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
LAB_00598ad1:
    GxRect_SetY3FromY1IfAspect();
  }
  *param_4 = (int)local_10;
  param_4[2] = (int)local_8;
  param_4[1] = (int)local_14;
  param_4[3] = (int)local_c;
  return 1;
}

