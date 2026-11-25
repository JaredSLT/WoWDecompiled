
void __fastcall TSExplicitList_SoundFileObjectCacheNode_UnlinkWhileLinked(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  while ((uVar1 = param_1[2], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar2 = *(int *)(*param_1 + uVar1);
    piVar3 = (int *)(*param_1 + uVar1);
    if (iVar2 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  return;
}

