
int __fastcall RaidMember_FindByGuidPlus10(int *param_1)

{
  uint uVar1;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar1 = 0;
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar1] == *param_1) &&
         (((int *)(&DAT_00b712a8)[uVar1])[1] == param_1[1])) {
        return (&DAT_00b712a8)[uVar1] + 0x10;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x28);
  }
  return 0;
}

