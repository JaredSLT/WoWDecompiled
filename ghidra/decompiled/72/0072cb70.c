
int * CEzLcd_AddIcon(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_36;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x40,s_E__build_buildWoW_Engine_Source__008744ac,0x148,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LCDIcon_Construct();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0xc))(0,0);
  (**(code **)(*piVar2 + 0x18))(param_3,param_4);
  LCDIcon_SetIcon(param_2,param_3,param_4);
  (**(code **)(*piVar2 + 0x60))(2);
  piVar3 = piVar2;
  LCD_MANAGER_FindOrAllocByKind(param_1,1);
  CEzLcd_InsertWidget(piVar3);
  ExceptionList = local_10;
  return piVar2;
}

