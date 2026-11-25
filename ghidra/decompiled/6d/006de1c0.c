
undefined4 __fastcall Player_SkillLineField16(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d908)) &&
     ((iVar1 = *(int *)(DAT_00c0d904 + iVar1 * 4), iVar1 != 0 && (param_2 < 0x10)))) {
    return *(undefined4 *)(iVar1 + 4 + param_2 * 4);
  }
  return 0;
}

