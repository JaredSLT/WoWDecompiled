
/* boot.md: introduced as the function */

uint * __fastcall
CVar_find_or_insert(uint param_1,int param_2,uint param_3,undefined4 param_4,code *param_5,uint param_6,
            char param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_00c4edb8 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00c4edb0 + 8 + (DAT_00c4edb8 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0)) {
        uVar1 = puVar3[0xd];
        uVar4 = puVar3[0xc];
        puVar3[7] = puVar3[7] | param_3;
        puVar3[0x2f] = (uint)param_5;
        puVar3[0x30] = param_8;
        if (param_5 != (code *)0x0) {
          (*param_5)(puVar3[8],param_8);
        }
        ConsoleVar_Set(param_4,0,uVar1 == 0,uVar4 == 0,0);
        if (param_7 == '\0') {
          puVar3[7] = puVar3[7] | 0x80000000;
        }
        return puVar3;
      }
      iVar2 = TSExplicitList_CVar_NodeAtOffset(puVar3);
      puVar3 = *(uint **)(iVar2 + 4);
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00c4edb8 == 0xffffffff) {
    TSExplicitList_CVar_ForceFourBuckets();
  }
  uVar4 = uVar1 & DAT_00c4edb8;
  iVar2 = TSExplicitList_CVar_RehashIfChainLong(uVar4);
  if (iVar2 != 0) {
    uVar4 = uVar1 & DAT_00c4edb8;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c4ed94 + 4))(DAT_00c4edb0 + uVar4 * 0xc,0,0);
  TSExplicitList_CVar_SpliceNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_1) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________storm_h_stpl_h_008362c0,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_1,s__________storm_h_stpl_h_008362c0,0x8c3);
    puVar3[5] = uVar1;
  }
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[6] = param_6;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0x2f] = (uint)param_5;
  puVar3[7] = 0;
  puVar3[0x30] = param_8;
  if (param_2 == 0) {
    puVar5 = puVar3 + 0xf;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    SStr_CopyCapped(puVar3 + 0xf,param_2,0x80);
  }
  ConsoleVar_Set(param_4,1,param_7 != '\0',param_7 == '\0',0);
  puVar3[7] = param_3 | 1;
  if (param_7 == '\0') {
    puVar3[7] = param_3 | 0x80000001;
  }
  CONSOLECOMMAND_InsertNameUnder64(param_6,param_2);
  return puVar3;
}

