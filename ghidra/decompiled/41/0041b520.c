
uint * __fastcall PrefetchNode_FindOrSFile2Load(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_c;
  uint local_8;
  
  if (DAT_00883e54 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    puVar5 = *(uint **)(DAT_00883e4c + 8 + (DAT_00883e54 & uVar2) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    while ((((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0))) {
      if (*puVar5 == uVar2) {
        iVar3 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff);
        if (iVar3 == 0) {
          if (puVar5[2] != 0) {
            puVar1 = puVar5 + 1;
            if (puVar5[1] != 0) {
              puVar4 = (uint *)PrefetchNode_LinkPlusOffset(0xffffffff);
              *puVar4 = *puVar1;
              *(uint *)(*puVar1 + 4) = puVar5[2];
              *puVar1 = 0;
              puVar5[2] = 0;
            }
            TSExplicitList_PrefetchNode_Unlink();
          }
          uVar2 = SStr_JenkinsHashNorm(param_1);
          PrefetchNode_SpliceExistingOrGrow(puVar5,uVar2);
          *puVar5 = uVar2;
          StringPtr_assign(param_1);
          return puVar5;
        }
      }
      iVar3 = TSExplicitList_PrefetchNode_NodeOrSentinel(puVar5);
      puVar5 = *(uint **)(iVar3 + 4);
    }
  }
  if (DAT_00883e58 == 0x80) {
    if (((DAT_00883e3c & 1) != 0) || (uVar2 = DAT_00883e3c, DAT_00883e3c == 0)) {
      uVar2 = 0;
    }
    iVar3 = PrefetchHash_FindByString(*(undefined4 *)(uVar2 + 0x14));
    if (iVar3 == 0) {
      SErr_SetCachedError(0x57);
    }
    else {
      if (*(int *)(iVar3 + 8) != 0) {
        TSExplicitList_PrefetchNode_Unlink();
        TSExplicitList_PrefetchNode_Unlink();
      }
      (*(code *)*DAT_00883e30)(iVar3);
    }
    DAT_00883e58 = DAT_00883e58 + -1;
  }
  uVar2 = SStr_JenkinsHashNorm(param_1);
  puVar5 = (uint *)PrefetchNode_VallocLinkOrGrow(uVar2,0,0);
  *puVar5 = uVar2;
  StringPtr_assign(param_1);
  iVar3 = thunk_SFile2_LoadFile(param_1,&local_8,&local_c,1,puVar5 + 8);
  if (iVar3 == 0) {
    iVar3 = PrefetchHash_FindByString(param_1);
    if (iVar3 == 0) {
      SErr_SetCachedError(0x57);
      return (uint *)0x0;
    }
    if (*(int *)(iVar3 + 8) != 0) {
      TSExplicitList_PrefetchNode_Unlink();
      TSExplicitList_PrefetchNode_Unlink();
    }
    (*(code *)*DAT_00883e30)(iVar3);
    return (uint *)0x0;
  }
  puVar5[6] = local_8;
  puVar5[7] = local_c;
  puVar5[10] = 0;
  DAT_00883e58 = DAT_00883e58 + 1;
  return puVar5;
}

