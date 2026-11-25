
int __fastcall FT_AllocSlot7cAndCallInits(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x7c) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x60) + 0x20);
  if (piVar1 != (int *)0x0) {
    iVar2 = FT_Mem_AllocZero((undefined4 *)(param_1 + 0x7c));
    if (iVar2 == 0) {
      piVar3 = piVar1 + 2;
      piVar1 = piVar3 + *piVar1 * 6;
      while ((piVar3 < piVar1 &&
             (((code *)piVar3[2] == (code *)0x0 || (iVar2 = (*(code *)piVar3[2])(), iVar2 == 0)))))
      {
        piVar3 = piVar3 + 6;
      }
    }
    return iVar2;
  }
  return 0;
}

