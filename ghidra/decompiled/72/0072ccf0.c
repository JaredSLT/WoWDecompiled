
int * __thiscall CEzLcd_AddProgressBar(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x4c,s_E__build_buildWoW_Engine_Source__008744ac,0x174,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LCDProgressBar_Construct();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0xc))(0,0);
  (**(code **)(*piVar2 + 0x18))(*param_1,5);
  (**(code **)(*piVar2 + 0x70))(0,100);
  (**(code **)(*piVar2 + 0x78))(0);
  (**(code **)(*piVar2 + 0x60))(3);
  if (param_3 == 1) {
    (**(code **)(*piVar2 + 0x80))(0);
  }
  piVar3 = piVar2;
  LCD_MANAGER_FindOrAllocByKind(param_2,1);
  CEzLcd_InsertWidget(piVar3);
  ExceptionList = local_10;
  return piVar2;
}

