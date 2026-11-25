
char __fastcall LookupCachedOrScannedRangeByte(char *param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (*param_1 == '\0') {
    return *(char *)(param_2 + *(int *)(param_1 + 8));
  }
  if (*param_1 == '\x03') {
    if (param_2 - *(int *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
      return param_1[0x18];
    }
    puVar2 = *(undefined1 **)(param_1 + 8);
    uVar4 = (uint)CONCAT11(*puVar2,puVar2[1]);
    pcVar5 = puVar2 + 2;
    while( true ) {
      if (param_2 < uVar4) {
        return '\0';
      }
      cVar1 = *pcVar5;
      pcVar6 = pcVar5 + 3;
      uVar3 = (uint)CONCAT11(pcVar5[1],pcVar5[2]);
      if (param_2 < uVar3) break;
      uVar4 = uVar3;
      pcVar5 = pcVar6;
      if (puVar2 + *(int *)(param_1 + 0xc) <= pcVar6) {
        return '\0';
      }
    }
    *(uint *)(param_1 + 0x14) = uVar3 - uVar4;
    *(uint *)(param_1 + 0x10) = uVar4;
    param_1[0x18] = cVar1;
    return cVar1;
  }
  return '\0';
}

