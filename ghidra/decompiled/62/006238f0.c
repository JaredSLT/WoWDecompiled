
undefined4 __fastcall Unit_C_SoundField60Table(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xb40) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xb40) + 0x60), iVar1 < 4)) {
    return *(undefined4 *)(&DAT_0080db94 + iVar1 * 4);
  }
  return 0;
}

