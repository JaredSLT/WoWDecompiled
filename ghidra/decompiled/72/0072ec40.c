
void __thiscall LCDStreamingText_LinkFontChild(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 local_54 [60];
  int local_18;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_45;
  local_10 = ExceptionList;
  piVar8 = (int *)0x0;
  ExceptionList = &local_10;
  local_18 = SMem3_AllocThenZeroIfFlag8(0x194,s_E__build_buildWoW_Engine_Source__008744e8,0x139,0);
  local_8 = 0;
  local_14 = local_18;
  if (local_18 != 0) {
    piVar8 = (int *)LCDText_Construct();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar8 + 4))();
  (**(code **)(*piVar8 + 0x80))(param_2);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x14))();
  iVar1 = *piVar8;
  iVar4 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(iVar1 + 0xc))(*puVar3,*(undefined4 *)(iVar4 + 4));
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x44))();
  iVar1 = *piVar8;
  iVar4 = (**(code **)(*param_1 + 0x44))();
  (**(code **)(iVar1 + 0x3c))(*puVar3,*(undefined4 *)(iVar4 + 4));
  iVar1 = *piVar8;
  uVar5 = (**(code **)(*param_1 + 0x28))();
  uVar5 = (**(code **)(*param_1 + 0x24))(uVar5);
  (**(code **)(iVar1 + 0x18))(uVar5);
  (**(code **)(*piVar8 + 0x54))(2);
  GetObjectA((HANDLE)param_1[0x98],0x3c,local_54);
  (**(code **)(*piVar8 + 0x6c))(local_54);
  param_1[0x16] = 1;
  piVar6 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_Engine_Source__008744e8,0x147,0);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  piVar6[2] = (int)piVar8;
  iVar1 = *piVar6;
  if (iVar1 != 0) {
    uVar2 = piVar6[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar7 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar7 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar7 = iVar1;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar1 = param_1[0xe];
  *piVar6 = iVar1;
  piVar6[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar6;
  param_1[0xe] = (int)piVar6;
  if (param_1[0x17] == 0) {
    param_1[0x17] = (int)piVar8;
  }
  ExceptionList = local_10;
  return;
}

