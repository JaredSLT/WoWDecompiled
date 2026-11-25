
undefined4 __fastcall GameObject_C_ModelFilename(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 8);
  if (iVar1 == 0) {
    return 0;
  }
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dcf0)) &&
     (iVar2 = *(int *)(DAT_00c0dcec + iVar1 * 4), iVar2 != 0)) {
    return *(undefined4 *)(iVar2 + 4);
  }
  HText_FormatOrError57(3,2,s_NOOBJECTFILENAME__d__d_Game_00860988,iVar1,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
  return 0;
}

