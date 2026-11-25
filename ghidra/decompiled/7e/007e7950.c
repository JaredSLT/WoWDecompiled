
undefined4 GrowChain_Field220_OrFail(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar1 = *(undefined4 **)(param_1 + 0x220);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 1;
    }
    iVar2 = puVar1[9];
    iVar8 = puVar1[6] + 1;
    puVar3 = (undefined4 *)(iVar2 + iVar8);
    if ((undefined4 *)puVar1[1] == puVar3) break;
    iVar6 = puVar1[2] + iVar8;
    if (puVar1[10] - iVar2 < iVar6) {
      iVar2 = (**(code **)(param_1 + 0x10))(iVar2,iVar6);
      if (iVar2 == 0) {
        return 0;
      }
      puVar1[9] = iVar2;
      puVar1[3] = iVar2;
      puVar1[10] = iVar2 + iVar6;
      puVar3 = (undefined4 *)(iVar2 + iVar8);
    }
    uVar5 = puVar1[2];
    puVar7 = (undefined4 *)puVar1[1];
    puVar9 = puVar3;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar1[1] = puVar3;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}

