
undefined4 __fastcall SCmd_ParseArg(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_3 = 0;
  uVar1 = *(uint *)(param_1 + 8) & 0x30000;
  if (uVar1 == 0) {
    SCmd_ApplySwitchBits(param_3);
  }
  else if (uVar1 == 0x10000) {
    SCmd_StoreParsedNumber(param_3);
  }
  else {
    if (uVar1 != 0x20000) {
      return 0;
    }
    SCmd_CopyStringArg(param_3);
  }
  *(undefined4 *)(param_1 + 0x38) = 1;
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    local_1c = *(undefined4 *)(param_1 + 0xc);
    local_20 = *(undefined4 *)(param_1 + 8);
    local_14 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = param_1 + 0x10;
    local_c = *(undefined4 *)(param_1 + 0x28);
    local_10 = *(undefined4 *)(param_1 + 0x24);
    local_8 = *(undefined4 *)(param_1 + 0x3c);
    iVar2 = (**(code **)(param_1 + 0x34))(&local_20,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  param_3 = (undefined4 *)0x0;
LAB_0064f7f0:
  puVar3 = &DAT_00c53f30;
  if (param_3 == (undefined4 *)0x0) {
    puVar3 = &DAT_00c53f24;
  }
  uVar1 = *(uint *)(puVar3 + 8);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
LAB_0064f810:
  do {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) break;
    if (((*(int *)(uVar1 + 0xc) == *(int *)(param_1 + 0xc)) &&
        (uVar4 = *(uint *)(uVar1 + 8) & 0x30000, uVar4 == (*(uint *)(param_1 + 8) & 0x30000))) &&
       (uVar1 != param_1)) {
      *(undefined4 *)(uVar1 + 0x38) = 1;
      if (uVar4 == 0x20000) {
        if (*(int *)(uVar1 + 0x3c) != 0) {
          SMem3_FreeLockedAlways1(*(int *)(uVar1 + 0x3c),s_E__build_buildWoW_Storm_Source_S_008664d8,0x120,0);
        }
        uVar7 = 0;
        uVar6 = 0x121;
        pcVar5 = s_E__build_buildWoW_Storm_Source_S_008664d8;
        iVar2 = SStr_Len(*(undefined4 *)(param_1 + 0x3c));
        uVar6 = SMem3_AllocThenZeroIfFlag8(iVar2 + 1,pcVar5,uVar6,uVar7);
        *(undefined4 *)(uVar1 + 0x3c) = uVar6;
        SStr_CopyCapped(uVar6,*(undefined4 *)(param_1 + 0x3c),0x7fffffff);
        uVar1 = *(uint *)(uVar1 + 4);
        goto LAB_0064f810;
      }
      *(undefined4 *)(uVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    }
    uVar1 = *(uint *)(uVar1 + 4);
  } while( true );
  param_3 = (undefined4 *)((int)param_3 + 1);
  if (1 < (int)param_3) {
    return 1;
  }
  goto LAB_0064f7f0;
}

