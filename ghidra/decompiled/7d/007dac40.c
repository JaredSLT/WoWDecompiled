
void __fastcall InitNegSpan_Field74_A0(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  *(short *)(param_1 + 0xa0) = -(short)iVar2;
  sVar1 = *param_2;
  *(int *)(param_1 + 0x98) = -(sVar1 * iVar2);
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  if (0 < iVar2) {
    *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0x6c) + -1) * iVar2 + -(sVar1 * iVar2);
  }
  return;
}

