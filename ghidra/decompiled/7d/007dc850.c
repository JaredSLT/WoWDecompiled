
int __fastcall GlyphName_SortCodeIndexOrErr6(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  
  *param_4 = 0;
  piVar4 = param_4 + 1;
  *piVar4 = 0;
  iVar1 = FT_Mem_AllocZero(piVar4);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = 0;
  piVar3 = (int *)*piVar4;
  if (param_2 != 0) {
    do {
      if (((*(int *)(param_3 + uVar2 * 4) != 0) && (iVar1 = notdef_GlyphNameToCode(), iVar1 != 0)) &&
         (iVar1 != 0xffff)) {
        *piVar3 = iVar1;
        piVar3[1] = uVar2;
        piVar3 = piVar3 + 2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  iVar1 = (int)piVar3 - *piVar4 >> 3;
  local_8 = 0;
  if ((iVar1 == 0) || (local_8 = FT_Mem_ReallocOrFree(iVar1 * 8,piVar4), local_8 == 0)) {
    if (iVar1 != 0) {
      CRT_qsort(*piVar4,iVar1,8,CmpInts_Subtract);
      goto LAB_007dc925;
    }
  }
  else {
    iVar1 = 0;
  }
  FT_Mem_FreeAndClear();
  if (local_8 == 0) {
    *param_4 = iVar1;
    return 6;
  }
LAB_007dc925:
  *param_4 = iVar1;
  return local_8;
}

