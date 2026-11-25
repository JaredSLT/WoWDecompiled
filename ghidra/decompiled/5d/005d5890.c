
undefined4 __fastcall SpellVisual_AreaEffectFilename(int param_1)

{
  int iVar1;
  
  iVar1 = SpellVisual_LookupAreaEffect();
  if (iVar1 == 0) {
    HText_FormatOrError57(3,2,s_NOOBJECTFILENAME__d_Dynamic_0085fa38,
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}

