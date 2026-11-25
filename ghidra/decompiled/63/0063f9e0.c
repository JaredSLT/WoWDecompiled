
undefined4 __fastcall CONSOLECOMMAND_InsertNameUnder64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar1 = SStr_Len(param_1);
  if (0x3f < uVar1) {
    return 0;
  }
  if (DAT_00c4f86c != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar1) * 0xc) + 4)
        ) {
      if (*puVar3 == uVar1) {
        if (puVar3[5] == param_1) {
          return 0;
        }
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00c4f86c == 0xffffffff) {
    DAT_00c4f86c = 3;
    CONSOLECOMMAND_SetBucketCount(4);
    uVar4 = 0;
    do {
      HashC4f864_ResetLinksIfBaseChanges(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00c4f86c);
  }
  uVar4 = DAT_00c4f86c & uVar1;
  iVar2 = CONSOLECOMMAND_RehashIfChainLong(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00c4f86c & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c4f848 + 4))(DAT_00c4f864 + uVar4 * 0xc,0,0);
  HashC4f864_UnlinkThenInsert(puVar3,2,0);
  puVar3[5] = param_1;
  *puVar3 = uVar1;
  puVar3[6] = param_2;
  puVar3[7] = param_4;
  puVar3[8] = param_3;
  return 1;
}

