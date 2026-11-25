
char * __fastcall InventoryIcon_OrQuestionMark(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  pcVar1 = (char *)InventoryIcon_LookupField6();
  if (pcVar1 == (char *)0x0) {
    if ((((-1 < param_1) && (param_1 <= DAT_00c0dc14)) &&
        (iVar2 = *(int *)(DAT_00c0dc10 + param_1 * 4), iVar2 != 0)) &&
       ((pcVar1 = *(char **)(iVar2 + 0x14), pcVar1 != (char *)0x0 && (*pcVar1 != '\0')))) {
      iVar2 = Texture_MatchTgaOrBlpExt();
      if (iVar2 == 1) {
        Texture_RewriteTgaBlpExt(local_108,0x104);
      }
      Item_C_StoreInventoryArt();
      pcVar1 = (char *)InventoryIcon_LookupField6();
      return pcVar1;
    }
    HText_FormatOrError57(2,2,s_NOINVENTORYICON__d_0085fbf4,param_1);
    pcVar1 = s_INV_Misc_QuestionMark_00847fe4;
  }
  return pcVar1;
}

