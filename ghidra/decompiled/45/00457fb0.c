
void __fastcall Sound_Open82000IfFlag8OrField340(undefined4 param_1,int param_2)

{
  if ((*(byte *)(*(int *)(param_2 + 0x114) + 0x3c) & 8) != 0) {
    Sound_Open82000FlaggedVol1Nonzero();
    return;
  }
  if (*(int *)(param_2 + 0x340) != 0) {
    Sound_Open82000FlaggedVol1Nonzero();
    return;
  }
  return;
}

