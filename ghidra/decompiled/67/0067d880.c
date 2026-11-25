
void __thiscall Mists_ResizeArray(uint *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  
  piVar1 = (int *)param_1[2];
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(piVar1,param_2 * 300,s___AUMist_Mists___0086856c,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 300,s___AUMist_Mists___0086856c,0xfffffffe,0);
    param_1[2] = uVar3;
    if (piVar1 != (int *)0x0) {
      local_8 = param_1[1];
      if (param_2 < param_1[1]) {
        local_8 = param_2;
      }
      if (local_8 != 0) {
        param_2 = 0;
        piVar6 = piVar1;
        do {
          piVar4 = (int *)(param_1[2] + param_2);
          if (piVar4 != (int *)0x0) {
            iVar2 = *piVar6;
            if (iVar2 != 0) {
              iVar7 = iVar2;
              piVar5 = piVar4;
              do {
                piVar5 = piVar5 + 1;
                *piVar5 = *(int *)(((int)piVar6 - (int)piVar4) + (int)piVar5);
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            *piVar4 = iVar2;
            piVar4[0x41] = piVar6[0x41];
            piVar4[0x42] = piVar6[0x42];
            piVar4[0x43] = piVar6[0x43];
            piVar4[0x44] = piVar6[0x44];
            piVar4[0x45] = piVar6[0x45];
            piVar4[0x46] = piVar6[0x46];
            piVar4[0x47] = piVar6[0x47];
            piVar4[0x48] = piVar6[0x48];
            piVar4[0x49] = piVar6[0x49];
            piVar4[0x4a] = piVar6[0x4a];
          }
          param_2 = param_2 + 300;
          piVar6 = piVar6 + 0x4b;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      SMem3_FreeLockedAlways1(piVar1,s___AUMist_Mists___0086856c,0xfffffffe,0);
    }
  }
  return;
}

