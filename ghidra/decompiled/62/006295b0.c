
int __fastcall MatchPair_ClearDword_In_DAT_00c4e210_Stride30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00c4e20c != 0) {
    iVar1 = DAT_00c4e20c * 0x30 + DAT_00c4e210;
    iVar2 = DAT_00c4e20c;
    do {
      iVar2 = iVar2 + -1;
      if ((*(int *)(iVar1 + -0x30) == param_2) && (*(int *)(iVar1 + -0x2c) == param_1)) {
        *(undefined4 *)(iVar2 * 0x30 + DAT_00c4e210) = 0;
        return iVar2 * 0x30 + DAT_00c4e210;
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar2 != 0);
  }
  return 0;
}

