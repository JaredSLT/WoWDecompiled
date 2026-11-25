
int __fastcall MsbIndexMinus1_U64HighFirst(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = *param_1;
  if (param_1[1] != 0) {
    iVar2 = 0x20;
    uVar1 = param_1[1];
  }
  for (; uVar1 != 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2 + -1;
}

