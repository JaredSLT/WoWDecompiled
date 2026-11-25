
undefined4 * __fastcall LootFrame_Construct(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x4e0,s_E__build_buildWoW_WoW_Source_Ui__008434bc,0x15,0);
  if (puVar1 != (undefined4 *)0x0) {
    CSimpleButton_Construct(param_1);
    puVar1[0x137] = 0;
    *puVar1 = &PTR_FUN_008045c0;
    puVar1[9] = &PTR_FUN_00804594;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

