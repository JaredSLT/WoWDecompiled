
void __fastcall luaO_chunkid(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  size_t _Count;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*param_2 == '=') {
    _strncpy(param_1,param_2 + 1,param_3);
    param_1[param_3 - 1] = '\0';
    return;
  }
  if (*param_2 != '@') {
    _Count = Crt_Strcspn(param_2,&DAT_00835144);
    if ((int)(param_3 - 0x11) < (int)_Count) {
      _Count = param_3 - 0x11;
    }
    *(undefined4 *)param_1 = s__string___00871714._0_4_;
    *(undefined4 *)(param_1 + 4) = s__string___00871714._4_4_;
    *(undefined2 *)(param_1 + 8) = s__string___00871714._8_2_;
    if (param_2[_Count] == '\0') {
      uVar2 = 0xffffffff;
      do {
        pcVar5 = param_2;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar5 = param_2 + 1;
        cVar1 = *param_2;
        param_2 = pcVar5;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar6 = param_1;
      do {
        pcVar7 = pcVar6;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + -uVar2;
      pcVar6 = pcVar7 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    else {
      _strncat(param_1,param_2,_Count);
      iVar3 = -1;
      pcVar5 = param_1;
      do {
        pcVar6 = pcVar5;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      *(undefined4 *)(pcVar6 + -1) = DAT_00800188;
    }
    iVar3 = -1;
    do {
      pcVar5 = param_1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar5 + -1) = DAT_00871710;
    pcVar5[1] = DAT_00871712;
    return;
  }
  param_2 = param_2 + 1;
  uVar2 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *param_1 = DAT_00882748;
  if ((int)(param_3 - 8) < (int)(~uVar2 - 1)) {
    param_2 = param_2 + ((~uVar2 - 1) - (param_3 - 8));
    iVar3 = -1;
    pcVar5 = param_1;
    do {
      pcVar6 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    *(undefined4 *)(pcVar6 + -1) = DAT_00800188;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar6 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}

