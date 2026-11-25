
undefined4 __fastcall Console_CompletePrefix(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar1 = *param_2;
  uVar5 = DAT_00c4f854;
  if (uVar1 != 0) {
    if (DAT_00c4f86c == 0xffffffff) {
      return 0;
    }
    uVar5 = SStr_JenkinsHashNorm(uVar1);
    puVar4 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar5) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar4 & 1) != 0) {
        return 0;
      }
      if (puVar4 == (uint *)0x0) {
        return 0;
      }
      if ((*puVar4 == uVar5) &&
         ((puVar4[5] == uVar1 || (iVar3 = SStr_CmpNI(puVar4[5],uVar1,0x7fffffff), iVar3 == 0))))
      break;
      iVar3 = TSExplicitList_CONSOLECOMMAND_NodeAtOffsetOrSentinel(puVar4);
      puVar4 = *(uint **)(iVar3 + 4);
    }
    if (param_3 == 0) {
      uVar5 = *(uint *)(DAT_00c4f84c + 4 + (int)puVar4);
    }
    else {
      uVar5 = *(uint *)(**(int **)(DAT_00c4f84c + (int)puVar4) + 4);
    }
  }
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  uVar2 = SStr_Len(param_1);
  while( true ) {
    if (uVar5 == 0) {
      return 0;
    }
    iVar3 = SStr_CmpNI(param_1,*(undefined4 *)(uVar5 + 0x14),uVar2);
    if (iVar3 == 0) break;
    if (param_3 == 0) {
      uVar5 = *(uint *)(DAT_00c4f84c + 4 + uVar5);
    }
    else {
      uVar5 = *(uint *)(**(int **)(DAT_00c4f84c + uVar5) + 4);
    }
    if ((uVar5 & 1) != 0) {
      return 0;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  *param_2 = *(uint *)(uVar5 + 0x14);
  return 1;
}

