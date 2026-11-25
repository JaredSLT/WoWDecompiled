
int * FontPageNode_Acquire(void)

{
  uint uVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  
  if (((DAT_00c2b9bc & 1) == 0) && (DAT_00c2b9bc != 0)) {
    iVar2 = FontPageNode_RowByteSpan();
    DAT_00c2b9c8 = DAT_00c2b9c8 - iVar2;
    iVar2 = *extraout_ECX;
    if (iVar2 != 0) {
      uVar1 = extraout_ECX[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar3 = (int *)((int)extraout_ECX + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar3 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar3 = iVar2;
      *(int *)(*extraout_ECX + 4) = extraout_ECX[1];
      *extraout_ECX = 0;
      extraout_ECX[1] = 0;
    }
    return extraout_ECX;
  }
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_engine_Source__0085f630,0x121,0);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[5] = 0x80;
    piVar3[9] = 0x80;
    return piVar3;
  }
  return (int *)0x0;
}

