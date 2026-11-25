
undefined4 __fastcall FT_CallSlot7cFinalizersAndFree(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x60) + 0x20);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x7c) != 0)) {
    piVar2 = piVar1 + 2;
    piVar1 = piVar2 + *piVar1 * 6;
    for (; piVar2 < piVar1; piVar2 = piVar2 + 6) {
      if ((code *)piVar2[3] != (code *)0x0) {
        (*(code *)piVar2[3])();
      }
    }
    FT_Mem_FreeAndClear();
  }
  return 0;
}

