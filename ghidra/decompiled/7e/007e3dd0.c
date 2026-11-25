
void __fastcall CopyStride3cCoordsAndBitFlag(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  char *pcVar4;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  puVar3 = *(uint **)(param_2 + 0x38);
  puVar2 = puVar1 + *(int *)(param_1 + 0x1c) * 0xf;
  pcVar4 = *(char **)(param_2 + 0x3c);
  for (; puVar1 < puVar2; puVar1 = puVar1 + 0xf) {
    *puVar3 = puVar1[5];
    puVar3[1] = puVar1[6];
    if ((*puVar1 & 1) == 0) {
      *pcVar4 = ((*puVar1 & 2) != 0) + '\x01';
    }
    else {
      *pcVar4 = '\0';
    }
    puVar3 = puVar3 + 2;
    pcVar4 = pcVar4 + 1;
  }
  return;
}

