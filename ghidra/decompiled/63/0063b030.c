
undefined4 gxApi_Set(char *param_1)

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
  char local_408 [33];
  undefined4 local_3e7;
  
  uVar5 = 0;
  pcVar6 = "OpenGL";
  do {
    iVar2 = SStr_CmpNI(param_1,pcVar6,0x10);
    if (iVar2 == 0) break;
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 0x10;
  } while (uVar5 < 2);
  if (uVar5 != 2) {
    return 1;
  }
  pcVar6 = s_unsupported_api__must_be_one_of_008650d8;
  pcVar9 = local_408;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  *pcVar9 = *pcVar6;
  puVar7 = &local_3e7;
  for (iVar2 = 0xf7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  param_1 = "OpenGL";
  uVar5 = 0;
  do {
    if (uVar5 != 0) {
      iVar2 = -1;
      pcVar6 = local_408;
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
    iVar2 = -1;
    pcVar6 = local_408;
    do {
      pcVar9 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar3 = 0xffffffff;
    *(undefined2 *)(pcVar9 + -1) = DAT_008650d4;
    pcVar6 = param_1;
    do {
      pcVar9 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar2 = -1;
    pcVar6 = local_408;
    do {
      pcVar8 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    pcVar6 = pcVar9 + -uVar3;
    pcVar9 = pcVar8 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar2 = -1;
    pcVar6 = local_408;
    do {
      pcVar9 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar5 = uVar5 + 0x10;
    param_1 = param_1 + 0x10;
    *(undefined2 *)(pcVar9 + -1) = DAT_008650d4;
    if (0x1f < uVar5) {
      ConsoleClient_WriteLine();
      return 0;
    }
  } while( true );
}

