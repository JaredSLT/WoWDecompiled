
int * CEzLcd_AddBitmap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_37;
  local_10 = ExceptionList;
  piVar2 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x40,s_E__build_buildWoW_Engine_Source__008744ac,0x157,0);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)LCDBitmap_Construct();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 0x18))(param_2,param_3);
  iVar1 = LCD_MANAGER_FindOrAllocByKind(param_1,1);
  LCDBitmap_CreateDIBSection(iVar1 + 0x40);
  (**(code **)(*piVar2 + 0xc))(0,0);
  (**(code **)(*piVar2 + 0x60))(4);
  LCDBitmap_SetROP(0xee0086);
  piVar3 = piVar2;
  LCD_MANAGER_FindOrAllocByKind(param_1,1);
  CEzLcd_InsertWidget(piVar3);
  ExceptionList = local_10;
  return piVar2;
}

