
/* WARNING: Instruction at (ram,0x0053680f) overlaps instruction at (ram,0x0053680e)
    */

void __fastcall Load_DAT_00c0cf28_And_DAT_00c0cf2c(uint param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint unaff_EBX;
  int unaff_ESI;
  
  while( true ) {
    pcVar1 = (char *)(unaff_EBX + 0xf33b0a34);
    *pcVar1 = *pcVar1 + (char)param_1;
    puVar3 = (uint *)(param_2 + param_1);
    if (*pcVar1 != '\0') {
      uVar2 = puVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != unaff_EBX)) {
        *(int *)((int)puVar3 + (uVar2 - *(int *)(unaff_ESI + 4))) = unaff_ESI;
        *(uint *)(*puVar3 + 4) = puVar3[1];
        *puVar3 = unaff_EBX;
        puVar3[1] = unaff_EBX;
        param_1 = DAT_00c0cf2c;
      }
      else {
        *(int *)(uVar2 & 0xfffffffe) = unaff_ESI;
        *(uint *)(*puVar3 + 4) = puVar3[1];
        *puVar3 = unaff_EBX;
        puVar3[1] = unaff_EBX;
        param_1 = DAT_00c0cf2c;
      }
    }
    if (((param_1 & 1) != 0) || (param_1 == unaff_EBX)) break;
    unaff_ESI = *(int *)(DAT_00c0cf24 + param_1);
    param_2 = DAT_00c0cf24;
  }
  if (DAT_00c0cf28 != unaff_EBX) {
    if (((param_1 & 1) == 0) && (param_1 != unaff_EBX)) {
      puVar3 = (uint *)((int)&DAT_00c0cf28 + (param_1 - *(int *)(DAT_00c0cf28 + 4)));
    }
    else {
      puVar3 = (uint *)(param_1 & 0xfffffffe);
    }
    *puVar3 = DAT_00c0cf28;
    *(uint *)(DAT_00c0cf28 + 4) = DAT_00c0cf2c;
    DAT_00c0cf28 = unaff_EBX;
    DAT_00c0cf2c = unaff_EBX;
  }
  return;
}

