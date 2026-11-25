
undefined4 __fastcall FollowMode_GateFlag100(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x90) & 0x100) == 0) {
    return 0;
  }
  if (*(int *)(DAT_00be10c4 + 0x28) == 0) {
    return 1;
  }
  if (((*(int *)(DAT_00be10c4 + 0x28) != 2) && (iVar1 = Unit_C_FollowInteraction(), iVar1 != 1)) && (iVar1 != 3)
     ) {
    return 1;
  }
  return 0;
}

