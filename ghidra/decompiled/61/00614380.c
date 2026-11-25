
undefined * __thiscall Model_SequenceNameByAnimFlag(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 8);
  if ((uVar1 >> 5 & 1) != 0) {
    return (&PTR_s_Stand_00861040)[param_2];
  }
  if ((uVar1 >> 6 & 1) != 0) {
    return (&PTR_s_Stand_00861078)[param_2];
  }
  return (&PTR_s_Stand_008686a8)[param_2];
}

