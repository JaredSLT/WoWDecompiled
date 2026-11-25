
uint * __fastcall Profile_FindSectionKeyNode(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  uVar1 = (uint)param_3;
  if (*(int *)(param_1 + 0x2c) != -1) {
    uVar2 = SStr_JenkinsHashNorm(param_2);
    puVar4 = *(uint **)(*(int *)(param_1 + 0x24) + 8 + (*(uint *)(param_1 + 0x2c) & uVar2) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar4 & 1) != 0) {
        return (uint *)0x0;
      }
      if (puVar4 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if ((*puVar4 == uVar2) &&
         ((puVar4[5] == param_2 || (iVar3 = SStr_CmpNI(puVar4[5],param_2,0x7fffffff), iVar3 == 0))
         )) break;
      puVar4 = *(uint **)((int)puVar4 +
                         *(int *)(*(int *)(param_1 + 0x24) +
                                 (*(uint *)(param_1 + 0x2c) & uVar2) * 0xc) + 4);
    }
    if (puVar4[0xf] != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(param_3);
      param_3 = *(uint **)(puVar4[0xd] + (puVar4[0xf] & uVar2) * 0xc + 8);
      if ((((uint)param_3 & 1) != 0) || (param_3 == (uint *)0x0)) {
        param_3 = (uint *)0x0;
      }
      for (; (((uint)param_3 & 1) == 0 && (param_3 != (uint *)0x0));
          param_3 = *(uint **)((int)param_3 +
                              *(int *)(puVar4[0xd] + (puVar4[0xf] & uVar2) * 0xc) + 4)) {
        if ((*param_3 == uVar2) &&
           ((param_3[5] == uVar1 || (iVar3 = SStr_CmpNI(param_3[5],uVar1,0x7fffffff), iVar3 == 0))
           )) {
          return param_3;
        }
      }
    }
  }
  return (uint *)0x0;
}

