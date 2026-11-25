
void __fastcall PrefetchNode_DecField28(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00883e54 == 0xffffffff) {
    return;
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  puVar3 = *(uint **)(DAT_00883e4c + 8 + (DAT_00883e54 & uVar1) * 0xc);
  if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)0x0;
  }
  while( true ) {
    if (((uint)puVar3 & 1) != 0) {
      return;
    }
    if (puVar3 == (uint *)0x0) break;
    if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0)) {
      puVar3[10] = puVar3[10] - 1;
      return;
    }
    puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00883e4c + (DAT_00883e54 & uVar1) * 0xc) + 4);
  }
  return;
}

