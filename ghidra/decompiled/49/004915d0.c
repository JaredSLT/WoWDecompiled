
void __fastcall AbsentString_insert(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (DAT_00b4b490 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00b4b488 + 8 + (DAT_00b4b490 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00b4b488 + (DAT_00b4b490 & uVar1) * 0xc) + 4)
        ) {
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpN(puVar3[5],param_1,0x7fffffff), iVar2 == 0)) {
        return;
      }
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00b4b490 == 0xffffffff) {
    DAT_00b4b490 = 3;
    TSExplicitList_SAVEDVARIABLE_Resize(4);
    uVar4 = 0;
    do {
      AbsentString_RebaseList(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00b4b490);
  }
  uVar4 = DAT_00b4b490 & uVar1;
  iVar2 = SAVEDVARIABLE_RehashPastDepth13(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00b4b490 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00b4b46c + 4))(DAT_00b4b488 + uVar4 * 0xc,0,0);
  AbsentString_SpliceNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_1) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________storm_h_stpl_h_008362c0,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_1,s__________storm_h_stpl_h_008362c0,0x8c3);
    puVar3[5] = uVar1;
  }
  return;
}

