
void __fastcall Outline_AddSpanThenReset(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  
  sVar2 = *(short *)(param_1 + 0x16);
  sVar3 = *(short *)(param_1 + 0x34);
  *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x36) + sVar2;
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x34);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x48);
  uVar4 = 0;
  if ((int)sVar3 != 0) {
    do {
      psVar1 = (short *)(*(int *)(param_1 + 0x40) + uVar4 * 2);
      *psVar1 = *psVar1 + sVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(int)sVar3);
  }
  Outline_ResetContours();
  return;
}

