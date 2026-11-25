
/* re-world.md: Descriptor create */

int __fastcall DescriptorCreate(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if (*param_1 == 0 && param_1[1] == 0) {
    return 0;
  }
  iVar4 = TheTypedLookup(*param_1,param_1[1],0x19d);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 0xd8) == 0) {
    return 0;
  }
  iVar4 = CDataAllocator_Alloc(0,s___AVPLAYERNAMEDESC___0086c6e0,0xfffffffe);
  if (iVar4 != 0) {
    DescriptorCreate_ClearFields();
  }
  *(int *)(iVar4 + 0x10) = *param_1;
  *(int *)(iVar4 + 0x14) = param_1[1];
  iVar2 = *(int *)(DAT_00ce8728 + iVar4);
  piVar1 = (int *)(DAT_00ce8728 + iVar4);
  if (iVar2 != 0) {
    uVar3 = piVar1[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  *piVar1 = (int)DAT_00ce872c;
  piVar1[1] = *(int *)((int)DAT_00ce872c + 4);
  *(int *)((int)DAT_00ce872c + 4) = iVar4;
  DAT_00ce872c = piVar1;
  CEffect_StoreTriple1b8(PlayerName_RefreshPlate,iVar4,0);
  return iVar4;
}

