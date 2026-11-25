
undefined4 __fastcall
FT_t1_decoder_init(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x176; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = sfnt_ReturnModuleSlot14();
  if (iVar1 == 0) {
    return 7;
  }
  param_1[0x154] = iVar1;
  GlyphLoad_BindOutlineCopyVtable(param_3,param_4);
  param_1[0x155] = *(undefined4 *)(param_2 + 0x10);
  param_1[0x172] = param_7;
  param_1[0x156] = param_5;
  param_1[0x171] = param_6;
  param_1[0x173] = PTR_FUN_0081fc38;
  param_1[0x174] = PTR_thunk_FUN_007dd480_0081fc3c;
  param_1[0x175] = PTR_FUN_0081fc40;
  return 0;
}

