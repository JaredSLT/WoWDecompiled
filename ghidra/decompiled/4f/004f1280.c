
void __fastcall Macro_UpdateFoundRecordRebind(uint param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  
  if (DAT_00bdcc5c != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00bdcc54 + 8 + (DAT_00bdcc5c & param_1) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar1 & 1) != 0) {
        return;
      }
      if (puVar1 == (uint *)0x0) {
        return;
      }
      if (*puVar1 == param_1) break;
      puVar1 = *(uint **)((int)puVar1 + *(int *)(DAT_00bdcc54 + (DAT_00bdcc5c & param_1) * 0xc) + 4)
      ;
    }
    puVar1[8] = param_5;
    if (param_2 != 0) {
      SStr_CopyCapped(puVar1 + 9,param_2,0x40);
    }
    if (param_3 != 0) {
      SStr_CopyCapped(puVar1 + 0x19,param_3,0x100);
    }
    if (param_4 != 0) {
      Binding_CopyWalkUtf8Term164();
    }
    Macro_BindSlashCastSpell();
    DAT_00bdcbf8 = 1;
    Macro_RebuildSortedSlotTable();
    ActionBar_CommitMacroIdMatch128();
    ActionBarFrame_RefreshUsableCache();
  }
  return;
}

