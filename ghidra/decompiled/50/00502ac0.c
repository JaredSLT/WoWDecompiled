
void __thiscall Player_C_WrapGuildTabardSlot(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((int)((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) <
      (int)(&DAT_00808220)[param_2]) {
    iVar1 = *(int *)(param_1 + 0x3f8 + param_2 * 4) + (&DAT_00808220)[param_2] + param_3;
    *(int *)(param_1 + 0x3f8 + param_2 * 4) = iVar1;
    *(int *)(param_1 + 0x3f8 + param_2 * 4) = iVar1 % (int)(&DAT_00808220)[param_2];
    Player_C_ApplyGuildTabard();
  }
  return;
}

