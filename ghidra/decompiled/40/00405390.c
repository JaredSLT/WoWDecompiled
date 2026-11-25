
int Console_UnlinkTogglecloak(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  iVar3 = CONSOLECOMMAND_UnlinkFreeByName();
  if (DAT_00c4f86c != 0xffffffff) {
    uVar4 = SStr_JenkinsHashNorm(s_togglecloak_0082ef30);
    puVar6 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar4) * 0xc);
    iVar3 = DAT_00c4f864 + 4 + (DAT_00c4f86c & uVar4) * 0xc;
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar6 & 1) != 0) {
        return iVar3;
      }
      if (puVar6 == (uint *)0x0) {
        return iVar3;
      }
      if ((*puVar6 == uVar4) &&
         (((char *)puVar6[5] == s_togglecloak_0082ef30 ||
          (iVar3 = SStr_CmpNI((char *)puVar6[5],s_togglecloak_0082ef30,0x7fffffff), iVar3 == 0))))
      break;
      iVar3 = *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar4) * 0xc) + (int)puVar6;
      puVar6 = *(uint **)(iVar3 + 4);
    }
    if (puVar6[2] != 0) {
      uVar4 = puVar6[1];
      puVar1 = puVar6 + 1;
      if (uVar4 != 0) {
        uVar2 = puVar6[2];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar4 + 4)));
        }
        else {
          puVar5 = (uint *)(uVar2 & 0xfffffffe);
        }
        *puVar5 = uVar4;
        *(uint *)(*puVar1 + 4) = puVar6[2];
        *puVar1 = 0;
        puVar6[2] = 0;
      }
      uVar4 = puVar6[3];
      puVar1 = puVar6 + 3;
      if (uVar4 != 0) {
        uVar2 = puVar6[4];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar4 + 4)));
        }
        else {
          puVar5 = (uint *)(uVar2 & 0xfffffffe);
        }
        *puVar5 = uVar4;
        *(uint *)(*puVar1 + 4) = puVar6[4];
        *puVar1 = 0;
        puVar6[4] = 0;
      }
    }
    iVar3 = (*(code *)*DAT_00c4f848)(puVar6);
  }
  return iVar3;
}

