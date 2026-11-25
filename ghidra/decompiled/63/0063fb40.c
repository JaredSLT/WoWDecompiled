
void __fastcall CONSOLECOMMAND_UnlinkFreeByName(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (DAT_00c4f86c != 0xffffffff) {
    uVar3 = SStr_JenkinsHashNorm(param_1);
    puVar6 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar3) * 0xc);
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar6 & 1) != 0) {
        return;
      }
      if (puVar6 == (uint *)0x0) {
        return;
      }
      if ((*puVar6 == uVar3) &&
         ((puVar6[5] == param_1 || (iVar4 = SStr_CmpNI(puVar6[5],param_1,0x7fffffff), iVar4 == 0))
         )) break;
      puVar6 = *(uint **)((int)puVar6 + *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar3) * 0xc) + 4);
    }
    if (puVar6[2] != 0) {
      uVar3 = puVar6[1];
      puVar1 = puVar6 + 1;
      if (uVar3 != 0) {
        uVar2 = puVar6[2];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar3 + 4)));
        }
        else {
          puVar5 = (uint *)(uVar2 & 0xfffffffe);
        }
        *puVar5 = uVar3;
        *(uint *)(*puVar1 + 4) = puVar6[2];
        *puVar1 = 0;
        puVar6[2] = 0;
      }
      uVar3 = puVar6[3];
      puVar1 = puVar6 + 3;
      if (uVar3 != 0) {
        uVar2 = puVar6[4];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar3 + 4)));
        }
        else {
          puVar5 = (uint *)(uVar2 & 0xfffffffe);
        }
        *puVar5 = uVar3;
        *(uint *)(*puVar1 + 4) = puVar6[4];
        *puVar1 = 0;
        puVar6[4] = 0;
      }
    }
    (*(code *)*DAT_00c4f848)(puVar6);
  }
  return;
}

