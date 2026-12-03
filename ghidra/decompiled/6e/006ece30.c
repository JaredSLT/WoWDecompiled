
int * __thiscall BlizzardObject_AllocAndSpawn(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)CDataAllocator_Alloc(0,s___AUBlizzardObject___00870f90,0xfffffffe);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)&DAT_00cee970;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[0x43] = 0;
    piVar1[0x44] = 0;
    piVar1[0x45] = 0;
    piVar1[0x46] = 0;
    piVar1[0x48] = 0;
    piVar1[0x4a] = 0;
    piVar1[0x4d] = 0;
    piVar1[0x4b] = 0;
    piVar1[0x4c] = 0;
    piVar3 = piVar1 + 0x4f;
    *piVar3 = 0;
    piVar1[0x50] = 0;
    *piVar3 = (int)piVar3;
    piVar1[0x4e] = 0;
    piVar1[0x50] = (uint)piVar3 | 1;
    piVar3 = piVar1;
  }
  if (*piVar3 != 0) {
    piVar2 = (int *)BlizzardObject_ResolvePrev(0xffffffff);
    *piVar2 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00cee970;
  piVar3[1] = *(int *)((int)DAT_00cee970 + 4);
  *(int **)((int)DAT_00cee970 + 4) = piVar1;
  DAT_00cee970 = piVar3;
  Store_WEntity_InitSentinelTimesAndFlag8000(param_1,(&PTR_s_Spells_Blizzard_Impact_Base_mdx_00870e24)[param_3],param_2,param_4);
  return piVar1;
}

