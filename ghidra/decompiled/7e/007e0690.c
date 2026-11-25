
int __fastcall CFF_Dict_WalkOps_NumOrErr6(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_c;
  byte *local_8;
  
  local_c = 0;
  param_1[100] = param_1 + 3;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_2;
  local_8 = param_2;
  if (param_3 <= param_2) {
    return 0;
  }
  while ((bVar2 = *local_8, 0x1a < bVar2 && (bVar2 != 0x1f))) {
    if (0x17f < (int)((int)param_1[100] + (-0xc - (int)param_1) & 0xfffffffcU)) {
      return 6;
    }
    *(byte **)param_1[100] = local_8;
    param_1[100] = param_1[100] + 4;
    if (bVar2 == 0x1e) {
      do {
        local_8 = local_8 + 1;
        if (param_3 <= local_8) {
          return 6;
        }
      } while (((*local_8 & 0xf0) != 0xf0) && ((*local_8 & 0xf) != 0xf));
    }
    else if (bVar2 == 0x1c) {
      local_8 = local_8 + 2;
    }
    else if (bVar2 == 0x1d) {
      local_8 = local_8 + 4;
    }
    else if (0xf6 < bVar2) {
      local_8 = local_8 + 1;
    }
LAB_007e0856:
    local_8 = local_8 + 1;
    if (param_3 <= local_8) {
      return local_c;
    }
  }
  uVar3 = (int)param_1[100] + (-0xc - (int)param_1) >> 2;
  if (uVar3 == 0) {
    return 6;
  }
  *(byte **)param_1[100] = local_8;
  uVar5 = (uint)bVar2;
  if (bVar2 == 0xc) {
    pbVar1 = local_8 + 1;
    local_8 = local_8 + 1;
    uVar5 = *pbVar1 | 0x100;
  }
  puVar7 = (undefined4 *)&DAT_008203d8;
  while (puVar7[1] != (uVar5 | param_1[0x65])) {
    piVar8 = puVar7 + 7;
    puVar7 = puVar7 + 7;
    if (*piVar8 == 0) goto LAB_007e084a;
  }
  piVar8 = (int *)(puVar7[2] + param_1[0x66]);
  switch(*puVar7) {
  case 1:
  case 3:
  case 4:
    iVar6 = CFF_ParseNum_RealHi16OrInt();
    break;
  case 2:
    iVar6 = CFF_ParseNum_RealOrIntShift16();
    break;
  case 5:
    if ((uint)puVar7[5] < uVar3) {
      uVar3 = puVar7[5];
    }
    iVar6 = 0;
    *(char *)(puVar7[6] + param_1[0x66]) = (char)uVar3;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      iVar4 = CFF_ParseNum_RealHi16OrInt();
      iVar6 = iVar6 + iVar4;
      if (*(char *)(puVar7 + 3) == '\x01') {
        *(char *)piVar8 = (char)iVar6;
      }
      else if (*(char *)(puVar7 + 3) == '\x02') {
        *(short *)piVar8 = (short)iVar6;
      }
      else {
        *piVar8 = iVar6;
      }
      piVar8 = (int *)((int)piVar8 + (uint)*(byte *)(puVar7 + 3));
    }
LAB_007e084a:
    param_1[100] = param_1 + 3;
    goto LAB_007e0856;
  default:
    local_c = (*(code *)puVar7[4])();
    if (local_c != 0) {
      return local_c;
    }
    goto LAB_007e084a;
  }
  if (*(char *)(puVar7 + 3) == '\x01') {
    *(char *)piVar8 = (char)iVar6;
  }
  else if (*(char *)(puVar7 + 3) == '\x02') {
    *(short *)piVar8 = (short)iVar6;
  }
  else {
    *piVar8 = iVar6;
  }
  goto LAB_007e084a;
}

