
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxRefresh_Set(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char local_424 [42];
  undefined4 local_3fa [245];
  char local_24 [32];
  
  iVar2 = SStr_AtoiSigned(param_1);
  uVar3 = 0;
  do {
    if ((&DAT_008645e0)[uVar3] == iVar2) break;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xb);
  if (uVar3 != 0xb) {
    _DAT_00c4ebc0 = (&DAT_008645e0)[uVar3];
    ConsoleClient_WriteLine();
    return 1;
  }
  pcVar6 = s_unsupported_refresh_rate__must_b_0086508c;
  pcVar9 = local_424;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  *(undefined2 *)pcVar9 = *(undefined2 *)pcVar6;
  puVar7 = local_3fa;
  for (iVar2 = 0xf5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  uVar3 = 0;
  do {
    if (uVar3 != 0) {
      iVar2 = -1;
      pcVar6 = local_424;
      do {
        pcVar9 = pcVar6;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar9 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar9;
      } while (cVar1 != '\0');
      *(undefined2 *)(pcVar9 + -1) = DAT_0084480c;
      pcVar9[1] = DAT_0084480e;
    }
    SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,*(undefined4 *)((int)&DAT_008645e0 + uVar3));
    uVar4 = 0xffffffff;
    pcVar6 = local_24;
    do {
      pcVar9 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar2 = -1;
    pcVar6 = local_424;
    do {
      pcVar8 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    pcVar6 = pcVar9 + -uVar4;
    pcVar9 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    uVar3 = uVar3 + 4;
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    if (0x2b < uVar3) {
      ConsoleClient_WriteLine();
      return 0;
    }
  } while( true );
}

