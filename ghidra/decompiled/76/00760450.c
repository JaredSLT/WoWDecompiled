
uint * __thiscall CDataAllocator_Alloc(uint *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1[1] == 1) {
    param_3 = (char *)0x0;
    param_4 = 0;
  }
  if (param_1[4] == 0) {
    if (param_3 == (char *)0x0) {
      param_4 = 0x9b;
      param_3 = s_E__build_buildWoW_engine_Source__00878354;
    }
    puVar1 = (uint *)SMem3_AllocThenZeroIfFlag8(*param_1 * param_1[1] + 4,param_3,param_4,0);
    puVar4 = puVar1 + 1;
    uVar5 = 0;
    param_1[4] = (uint)puVar4;
    puVar2 = puVar4;
    if (param_1[1] != 1) {
      do {
        puVar4 = (uint *)(*param_1 + (int)puVar2);
        *puVar2 = (uint)puVar4;
        uVar5 = uVar5 + 1;
        puVar2 = puVar4;
      } while (uVar5 < param_1[1] - 1);
    }
    *puVar4 = 0;
    *puVar1 = param_1[3];
    param_1[3] = (uint)puVar1;
  }
  puVar4 = (uint *)param_1[4];
  param_1[4] = *puVar4;
  if (param_2 != 0) {
    uVar5 = *param_1;
    puVar2 = puVar4;
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (uint *)((int)puVar2 + 1);
    }
  }
  param_1[2] = param_1[2] + 1;
  return puVar4;
}

