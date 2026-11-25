
undefined4
CopyStringIntoLinkedNodeOrFail(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_8;
  
  local_8 = 0;
  cVar1 = *param_4;
  while (cVar1 != '\0') {
    iVar2 = local_8 + 1;
    local_8 = local_8 + 1;
    cVar1 = param_4[iVar2];
  }
  if (*(char *)(param_1 + 0x280) != '\0') {
    local_8 = local_8 + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x22c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(param_1 + 0xc))(local_8 + 0x18);
    puVar3[4] = iVar2;
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x14))(puVar3);
      return 0;
    }
    puVar3[6] = local_8 + 0x18;
  }
  else {
    if ((int)puVar3[6] < (int)local_8) {
      iVar2 = (**(code **)(param_1 + 0x10))(puVar3[4],local_8 + 0x18);
      if (iVar2 == 0) {
        return 0;
      }
      puVar3[4] = iVar2;
      puVar3[6] = local_8 + 0x18;
    }
    *(undefined4 *)(param_1 + 0x22c) = puVar3[1];
  }
  puVar3[5] = local_8;
  pcVar5 = param_4;
  pcVar6 = (char *)puVar3[4];
  for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if (*(char *)(param_1 + 0x280) != '\0') {
    *(char *)((local_8 - 1) + puVar3[4]) = *(char *)(param_1 + 0x280);
  }
  *puVar3 = param_2;
  puVar3[3] = param_3;
  puVar3[2] = param_2[1];
  if ((*param_4 == '\0') && (param_2 == (undefined4 *)(param_1 + 0x1f8))) {
    param_2[1] = 0;
  }
  else {
    param_2[1] = puVar3;
  }
  puVar3[1] = *param_5;
  *param_5 = puVar3;
  if (*(code **)(param_1 + 100) != (code *)0x0) {
    (**(code **)(param_1 + 100))
              (*(undefined4 *)(param_1 + 4),*param_2,-(uint)(param_2[1] != 0) & (uint)param_4);
  }
  return 1;
}

