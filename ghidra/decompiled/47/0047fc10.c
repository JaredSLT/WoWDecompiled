
void __fastcall SSync_LockedIncIfSlotInRange(int param_1,uint param_2,int param_3)

{
  if (((-1 < param_1) && (param_1 < *(int *)(param_3 + 8))) &&
     (param_2 < *(uint *)(*(int *)(param_3 + 0xc) + param_1 * 0xc + 4))) {
    SSync_LockedInc();
  }
  return;
}

