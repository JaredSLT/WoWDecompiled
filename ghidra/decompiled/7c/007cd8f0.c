
int __fastcall FT_AllocInit40SlotOrFree(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (*(int *)(param_1 + 0x60) != 0)) {
    *param_2 = 0;
    iVar1 = FT_Mem_AllocZero(&local_8);
    if (iVar1 == 0) {
      *(int *)(local_8 + 4) = param_1;
      iVar1 = FT_Mem_AllocZeroThenInit40();
      if (iVar1 != 0) {
        Outline_FreeSlotUnlessBit200();
        FT_Mem_FreeAndClear();
        return iVar1;
      }
      *param_2 = local_8;
      iVar1 = 0;
    }
    return iVar1;
  }
  return 6;
}

