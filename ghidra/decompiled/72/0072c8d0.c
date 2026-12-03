
int * CEzLcd_AddText(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  char param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_35;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LCD_MANAGER_FindOrAllocByKind(param_1,1);
  if (param_2 == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x26c,s_E__build_buildWoW_Engine_Source__008744ac,0xb9,0);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)LCDStreamingText_Construct();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0xc))(0,0);
    LCDStreamingText_SetAlignment(param_4);
    LCD_BASE_CopyBuf60IfCmpDiff(&DAT_0082ee00);
    LCDStreamingText_SetText("       ");
    LCDStreamingText_SetSpeed(7);
    LCDStreamingText_SetScrollingStep(7);
    LCDStreamingText_SetStartDelay(2000);
    (**(code **)(*piVar2 + 0x18))(param_5,0xd);
    CEzLcd_RecreateFontPointSize(param_3);
    (**(code **)(*piVar2 + 0x3c))(0,0xfffffffe);
    (**(code **)(*piVar2 + 0x60))(0);
    goto LAB_0072caca;
  }
  if (param_2 != 1) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x194,s_E__build_buildWoW_Engine_Source__008744ac,0xe2,0);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LCDText_Construct();
  }
  uVar4 = 0xffffffff;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0xc))(0,0);
  (**(code **)(*piVar2 + 0xa4))(param_4);
  (**(code **)(*piVar2 + 0x54))(2);
  (**(code **)(*piVar2 + 0x80))(&DAT_0082ee00);
  if (param_3 < 8) {
    uVar3 = 0xc;
LAB_0072c9d2:
    uVar4 = 0xfffffffe;
  }
  else if (param_3 < 0xc) {
    if (param_3 < 10) {
      uVar3 = 0xd;
      goto LAB_0072c9d2;
    }
    uVar3 = 0xf;
  }
  else {
    if (param_6 == '\0') {
      (**(code **)(*piVar2 + 0x78))(700);
    }
    uVar3 = 0x14;
    uVar4 = 0;
  }
  (**(code **)(*piVar2 + 0x18))(param_5,uVar3);
  (**(code **)(*piVar2 + 0x74))(param_3);
  if (param_6 == '\0') {
    (**(code **)(*piVar2 + 0x3c))(0,uVar4);
  }
  (**(code **)(*piVar2 + 0x60))(1);
LAB_0072caca:
  CEzLcd_InsertWidget(piVar2);
  ExceptionList = local_10;
  return piVar2;
}

