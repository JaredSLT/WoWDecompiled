
undefined4 __fastcall RaidRoster_ContainsGuid(int *param_1)

{
  uint uVar1;
  
  if ((*param_1 != 0 || param_1[1] != 0) && (uVar1 = 0, DAT_00b713e0 != 0)) {
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar1] == *param_1) &&
         (((int *)(&DAT_00b712a8)[uVar1])[1] == param_1[1])) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b713e0);
  }
  return 0;
}

