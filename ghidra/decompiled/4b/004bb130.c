
int __fastcall RaidMember_FindFlaggedGuidAt90(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar2 = 0;
    do {
      piVar1 = (int *)(&DAT_00b712a8)[uVar2];
      if ((((*piVar1 != 0 || piVar1[1] != 0) && ((*(byte *)(piVar1 + 6) & 1) != 0)) &&
          (piVar1[0x24] == *param_1)) && (piVar1[0x25] == param_1[1])) {
        return (&DAT_00b712a8)[uVar2] + 0x90;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x28);
  }
  return 0;
}

