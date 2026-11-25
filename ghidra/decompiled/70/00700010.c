
void __fastcall luaX_read_long_string(uint *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = 0;
  if (*(uint *)(param_1[0xf] + 4) < 5) {
    luaZ_openspace(0x20);
  }
  **(undefined1 **)param_1[0xf] = 0x5b;
  *(char *)(*(int *)param_1[0xf] + 1) = (char)*param_1;
  iVar8 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar8 + -1;
  if (iVar8 == 0) {
    uVar3 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_1[0xe] + 4);
    uVar3 = (uint)*pbVar2;
    *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
  }
  *param_1 = uVar3;
  iVar8 = 2;
  if (uVar3 == 10) {
    luaX_inclinenumber();
    iVar6 = 0;
  }
LAB_00700080:
  iVar7 = iVar8;
  if (*(uint *)(param_1[0xf] + 4) < iVar7 + 5U) {
    luaZ_openspace(iVar7 + 0x20);
  }
  switch(*param_1) {
  default:
    *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar8 = iVar7;
    break;
  case 10:
    *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 10;
    luaX_inclinenumber();
    iVar8 = iVar7 + 1;
    if (param_2 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    goto LAB_00700080;
  case 0x5b:
    *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar5 = *(int *)param_1[0xe];
    iVar8 = iVar7 + 1;
    *(int *)param_1[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = luaZ_fill();
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      uVar3 = (uint)*pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
    }
    *param_1 = uVar3;
    if (uVar3 != 0x5b) goto LAB_00700080;
    iVar6 = iVar6 + 1;
    *(char *)(iVar8 + *(int *)param_1[0xf]) = (char)*param_1;
    break;
  case 0x5d:
    goto switchD_007000ac_caseD_5d;
  case 0xffffffff:
    *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0;
    LuaLex_SyntaxError_EosOrField3c(0x11f);
    iVar8 = iVar7 + 1;
    goto LAB_00700080;
  }
  iVar5 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar5 + -1;
  goto LAB_00700129;
switchD_007000ac_caseD_5d:
  *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)*param_1;
  iVar5 = *(int *)param_1[0xe];
  iVar8 = iVar7 + 1;
  *(int *)param_1[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    uVar3 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_1[0xe] + 4);
    uVar3 = (uint)*pbVar2;
    *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
  }
  *param_1 = uVar3;
  if (uVar3 == 0x5d) {
    *(undefined1 *)(iVar8 + *(int *)param_1[0xf]) = 0x5d;
    iVar5 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar5 + -1;
    if (iVar6 == 0) {
      if (iVar5 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      *(undefined1 *)(iVar7 + 2 + *(int *)param_1[0xf]) = 0;
      if (param_2 != (undefined4 *)0x0) {
        uVar4 = luaS_newlstr(iVar7 + -2);
        *param_2 = uVar4;
      }
      return;
    }
    iVar6 = iVar6 + -1;
LAB_00700129:
    if (iVar5 == 0) {
      uVar3 = luaZ_fill();
      *param_1 = uVar3;
      iVar8 = iVar8 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      bVar1 = *pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      *param_1 = (uint)bVar1;
      iVar8 = iVar8 + 1;
    }
  }
  goto LAB_00700080;
}

