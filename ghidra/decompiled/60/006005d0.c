
void __fastcall Unit_C_PlayDeathThud(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(*(int *)(param_1 + 0x110) + 0x224) & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0xb4);
    while( true ) {
      if (iVar1 == 0) {
        iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x1326,0);
        if (iVar1 != 0) {
          CEffect_ClearToDefaults();
        }
        CEffect_SpawnLootableModel(param_1,Unit_C_DeathThudCommandOpcode);
        CEffect_DecRefAt84();
        return;
      }
      if ((*(byte *)(iVar1 + 0x2c) & 8) != 0) break;
      iVar1 = *(int *)(iVar1 + 0x8c);
    }
  }
  return;
}

